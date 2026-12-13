// 功能：功能未能确认；可见对 cJSON_CreateNumber、cJSON_Delete 的调用。
// 名称：cJSON_AddNumberToObject
// 地址：0x575e70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AddNumberToObject(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = cJSON_CreateNumber(param_1);
  iVar2 = FUN_00575be6(param_2,param_3,uVar1,&DAT_006881e8,0);
  if (iVar2 == 0) {
    cJSON_Delete(uVar1);
    uVar1 = 0;
  }
  return uVar1;
}
