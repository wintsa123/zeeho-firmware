// 功能：功能未能确认；可见对 cJSON_AS4CPP_IsArray、__assert_fail 的调用。
// 名称：AsArray
// 地址：0x369784
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::AsArray() const */

Array<Aws::Utils::Json::JsonView> * Aws::Utils::Json::JsonView::AsArray(void)

{
  bool bVar1;
  Array<Aws::Utils::Json::JsonView> *in_r0;
  int iVar2;
  uint uVar3;
  JsonView *this;
  int *in_r1;
  uint local_10;
  cJSON *local_c;

  iVar2 = cJSON_AS4CPP_IsArray(*in_r1);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cJSON_AS4CPP_IsArray(m_value)",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/json/JsonSerializer.cpp"
                  ,0x21c,
                  "Aws::Utils::Array<Aws::Utils::Json::JsonView> Aws::Utils::Json::JsonView::AsArray() const"
                 );
  }
  uVar3 = cJSON_AS4CPP_GetArraySize(*in_r1);
  Array<Aws::Utils::Json::JsonView>::Array(in_r0,uVar3);
  local_c = *(cJSON **)(*in_r1 + 8);
  local_10 = 0;
  while( true ) {
    if ((local_c == (cJSON *)0x0) ||
       (uVar3 = Array<Aws::Utils::Json::JsonView>::GetLength(in_r0), uVar3 <= local_10)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) break;
    this = (JsonView *)Array<Aws::Utils::Json::JsonView>::operator[](in_r0,local_10);
    operator=(this,local_c);
    local_10 = local_10 + 1;
    local_c = *(cJSON **)local_c;
  }
  return in_r0;
}
