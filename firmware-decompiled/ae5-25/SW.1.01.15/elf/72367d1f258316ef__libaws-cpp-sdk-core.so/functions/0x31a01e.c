// 功能：功能未能确认；可见对 cJSON_AS4CPP_IsNumber 的调用。
// 名称：cJSON_AS4CPP_GetNumberValue
// 地址：0x31a01e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AS4CPP_GetNumberValue(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = cJSON_AS4CPP_IsNumber(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
  }
  return uVar2;
}
