// 功能：读取 JSON 节点的布尔值：确认节点为布尔类型否则上报错误0x22，根据节点类型/值字段是否等于2写出 true/false（以 uchar），返回0。
// 名称：aws_json_value_get_boolean
// 地址：0x568256
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_json_value_get_boolean(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = cJSON_IsBool(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_00568074(0x22);
  }
  else {
    *(bool *)param_2 = *(int *)(param_1 + 0xc) == 2;
    uVar2 = 0;
  }
  return uVar2;
}
