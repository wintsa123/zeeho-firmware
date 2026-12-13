// 功能：功能未能确认；可见对 cJSON_IsString 的调用。
// 名称：cJSON_GetStringValue
// 地址：0x573808
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_GetStringValue(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = cJSON_IsString(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar2;
}
