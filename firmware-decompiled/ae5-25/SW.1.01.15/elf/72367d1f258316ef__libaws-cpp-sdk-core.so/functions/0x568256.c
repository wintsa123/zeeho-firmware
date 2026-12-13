// 功能：功能未能确认；可见对 cJSON_IsBool 的调用。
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
