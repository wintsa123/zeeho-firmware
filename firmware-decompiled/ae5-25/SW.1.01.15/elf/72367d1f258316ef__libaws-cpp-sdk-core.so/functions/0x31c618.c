// 功能：功能未能确认；函数体调用了 FUN_0031c3da、FUN_0031c4d6。
// 名称：cJSON_AS4CPP_AddItemReferenceToObject
// 地址：0x31c618
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AS4CPP_AddItemReferenceToObject(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0031c3da(param_3,&DAT_00671560);
    uVar1 = FUN_0031c4d6(param_1,param_2,uVar1,&DAT_00671560,0);
  }
  return uVar1;
}
