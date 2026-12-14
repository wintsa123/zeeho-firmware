// 功能：DocumentView::AsArray() const：断言当前节点为 cJSON 数组，按 cJSON_GetArraySize 分配 Array<DocumentView>，遍历各元素构造 DocumentView 填入。
// 名称：AsArray
// 地址：0x347478
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::AsArray() const */

Array<Aws::Utils::DocumentView> * Aws::Utils::DocumentView::AsArray(void)

{
  bool bVar1;
  Array<Aws::Utils::DocumentView> *in_r0;
  int iVar2;
  uint uVar3;
  DocumentView *this;
  int *in_r1;
  uint local_10;
  cJSON *local_c;

  iVar2 = cJSON_AS4CPP_IsArray(*in_r1);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cJSON_AS4CPP_IsArray(m_json)",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/Document.cpp"
                  ,0x236,
                  "Aws::Utils::Array<Aws::Utils::DocumentView> Aws::Utils::DocumentView::AsArray() const"
                 );
  }
  uVar3 = cJSON_AS4CPP_GetArraySize(*in_r1);
  Array<Aws::Utils::DocumentView>::Array(in_r0,uVar3);
  local_c = *(cJSON **)(*in_r1 + 8);
  local_10 = 0;
  while( true ) {
    if ((local_c == (cJSON *)0x0) ||
       (uVar3 = Array<Aws::Utils::DocumentView>::GetLength(in_r0), uVar3 <= local_10)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) break;
    this = (DocumentView *)Array<Aws::Utils::DocumentView>::operator[](in_r0,local_10);
    operator=(this,local_c);
    local_10 = local_10 + 1;
    local_c = *(cJSON **)local_c;
  }
  return in_r0;
}
