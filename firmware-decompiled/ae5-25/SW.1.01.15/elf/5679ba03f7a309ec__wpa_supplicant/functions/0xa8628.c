// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a6558、FUN_000a66f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a8628
// 地址：0xa8628
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a8628(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    iVar3 = 2;
    while( true ) {
      uVar1 = *(undefined4 *)(iVar2 + 0x18);
      *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar2 + 0x1c);
      *(undefined4 *)(iVar2 + 0x1c) = uVar1;
      uVar1 = *(undefined4 *)(iVar2 + 0x14c);
      *(undefined4 *)(iVar2 + 0x14c) = *(undefined4 *)(iVar2 + 0x150);
      *(undefined4 *)(iVar2 + 0x150) = uVar1;
      uVar1 = *(undefined4 *)(iVar2 + 0x154);
      *(undefined4 *)(iVar2 + 0x154) = *(undefined4 *)(iVar2 + 0x158);
      *(undefined4 *)(iVar2 + 0x158) = uVar1;
      FUN_000a6558(param_1,iVar2);
      FUN_000a66f8(param_1,iVar2);
      if (iVar3 == 1) break;
      iVar3 = 1;
    }
  }
  return;
}
