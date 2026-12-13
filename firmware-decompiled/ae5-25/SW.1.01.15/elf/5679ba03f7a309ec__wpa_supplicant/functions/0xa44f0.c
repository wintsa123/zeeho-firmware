// 功能：功能未能确认；函数体调用了 FUN_000a42e6、FUN_000204c8。
// 名称：FUN_000a44f0
// 地址：0xa44f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a44f0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;

  uVar2 = FUN_000a42e6(*(undefined4 *)(param_1 + 8),param_3);
  iVar1 = (int)uVar2;
  if (iVar1 == 0) {
    return;
  }
  if ((uint)(*param_2 - param_2[1]) < *(int *)(*(int *)(iVar1 + 0xc) + 4) + 4U) {
    FUN_000204c8(2,"ANQP: No room for InfoID %u payload",(int)((ulonglong)uVar2 >> 0x20),param_4);
    return;
  }
  FUN_000a42d4(param_2);
  FUN_000a42d4(param_2,*(undefined2 *)(*(int *)(iVar1 + 0xc) + 4));
  FUN_000a4302(param_2,*(undefined4 *)(*(int *)(iVar1 + 0xc) + 8),
               *(undefined4 *)(*(int *)(iVar1 + 0xc) + 4),param_4);
  return;
}
