// 功能：功能未能确认；可见对 cJSON_AS4CPP_CreateArray、cJSON_AS4CPP_Delete 的调用。
// 名称：cJSON_AS4CPP_AddArrayToObject
// 地址：0x31c8dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AS4CPP_AddArrayToObject(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = cJSON_AS4CPP_CreateArray();
  iVar2 = FUN_0031c4d6(param_1,param_2,uVar1,&DAT_00671560,0);
  if (iVar2 == 0) {
    cJSON_AS4CPP_Delete(uVar1);
    uVar1 = 0;
  }
  return uVar1;
}
