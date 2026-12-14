// 功能：JsonView::AsBool：返回 JsonView 指向节点的布尔值，类型不符返回 false/默认值。
// 名称：AsBool
// 地址：0x3692dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::AsBool() const */

bool __thiscall Aws::Utils::Json::JsonView::AsBool(JsonView *this)

{
  int iVar1;

  iVar1 = cJSON_AS4CPP_IsBool(*(undefined4 *)this);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cJSON_AS4CPP_IsBool(m_value)",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/json/JsonSerializer.cpp"
                  ,0x1c1,"bool Aws::Utils::Json::JsonView::AsBool() const");
  }
  iVar1 = cJSON_AS4CPP_IsTrue(*(undefined4 *)this);
  return iVar1 != 0;
}
