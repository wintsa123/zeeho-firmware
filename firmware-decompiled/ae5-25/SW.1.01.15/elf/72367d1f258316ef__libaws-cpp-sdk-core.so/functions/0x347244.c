// 功能：DocumentView::AsDouble() const：断言当前节点 cJSON_IsNumber，返回节点的 valuedouble 字段。
// 名称：AsDouble
// 地址：0x347244
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::AsDouble() const */

undefined4 __thiscall Aws::Utils::DocumentView::AsDouble(DocumentView *this)

{
  int iVar1;

  iVar1 = cJSON_AS4CPP_IsNumber(*(undefined4 *)this);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cJSON_AS4CPP_IsNumber(m_json)",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/Document.cpp"
                  ,0x211,"double Aws::Utils::DocumentView::AsDouble() const");
  }
  return *(undefined4 *)(*(int *)this + 0x18);
}
