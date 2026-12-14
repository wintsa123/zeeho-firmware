// 功能：JsonView::AsInteger：把 JsonView 节点转换为 int，类型不符返回 0。
// 名称：AsInteger
// 地址：0x3693b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::AsInteger() const */

undefined4 __thiscall Aws::Utils::Json::JsonView::AsInteger(JsonView *this)

{
  int iVar1;

  iVar1 = cJSON_AS4CPP_IsNumber(*(undefined4 *)this);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cJSON_AS4CPP_IsNumber(m_value)",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/json/JsonSerializer.cpp"
                  ,0x1cf,"int Aws::Utils::Json::JsonView::AsInteger() const");
  }
  return *(undefined4 *)(*(int *)this + 0x14);
}
