// 功能：功能未能确认；可见对 cJSON_AS4CPP_free、cJSON_AS4CPP_ReplaceItemViaPointer 的调用。
// 名称：FUN_0031cbe6
// 地址：0x31cbe6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0031cbe6(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((param_3 == 0) || (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    if (((*(uint *)(param_3 + 0xc) & 0x200) == 0) && (*(int *)(param_3 + 0x20) != 0)) {
      cJSON_AS4CPP_free(*(undefined4 *)(param_3 + 0x20));
    }
    uVar1 = FUN_0031a112(param_2,&DAT_00671560);
    *(undefined4 *)(param_3 + 0x20) = uVar1;
    *(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) & 0xfffffdff;
    uVar1 = FUN_0031c2bc(param_1,param_2,param_4);
    uVar1 = cJSON_AS4CPP_ReplaceItemViaPointer(param_1,uVar1,param_3);
  }
  return uVar1;
}
