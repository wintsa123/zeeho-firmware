// 功能：功能未能确认；可见对 cJSON_free、cJSON_ReplaceItemViaPointer 的调用。
// 名称：FUN_0057629e
// 地址：0x57629e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0057629e(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((param_3 == 0) || (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    if (((*(uint *)(param_3 + 0xc) & 0x200) == 0) && (*(int *)(param_3 + 0x20) != 0)) {
      cJSON_free(*(undefined4 *)(param_3 + 0x20));
    }
    uVar1 = FUN_00573914(param_2,&DAT_006881e8);
    *(undefined4 *)(param_3 + 0x20) = uVar1;
    if (*(int *)(param_3 + 0x20) == 0) {
      uVar1 = 0;
    }
    else {
      *(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) & 0xfffffdff;
      uVar1 = FUN_005759d6(param_1,param_2,param_4);
      uVar1 = cJSON_ReplaceItemViaPointer(param_1,uVar1,param_3);
    }
  }
  return uVar1;
}
