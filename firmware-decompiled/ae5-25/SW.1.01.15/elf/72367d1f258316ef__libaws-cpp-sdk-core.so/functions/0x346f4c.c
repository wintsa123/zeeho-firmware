// 功能：DocumentView::AsInteger() const：断言当前节点 cJSON_IsNumber，返回节点 valueint 字段表示的整数。
// 名称：AsInteger
// 地址：0x346f4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::AsInteger() const */

undefined4 __thiscall Aws::Utils::DocumentView::AsInteger(DocumentView *this)

{
  int iVar1;

  iVar1 = cJSON_AS4CPP_IsNumber(*(undefined4 *)this);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cJSON_AS4CPP_IsNumber(m_json)",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/Document.cpp"
                  ,0x1d8,"int Aws::Utils::DocumentView::AsInteger() const");
  }
  return *(undefined4 *)(*(int *)this + 0x14);
}
