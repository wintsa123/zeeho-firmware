// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：cJSON_AS4CPP_AddItemReferenceToArray
// 地址：0x31c5dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AS4CPP_AddItemReferenceToArray(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0031c3da(param_2,&DAT_00671560);
    uVar1 = FUN_0031c438(param_1,uVar1);
  }
  return uVar1;
}
