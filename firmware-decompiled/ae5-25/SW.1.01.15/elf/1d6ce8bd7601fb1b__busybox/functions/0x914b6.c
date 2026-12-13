// 功能：功能未能确认；函数体调用了 FUN_0008603c。
// 名称：FUN_000914b6
// 地址：0x914b6
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000914b6(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  for (uVar2 = 0; uVar2 < (uint)param_1[1]; uVar2 = uVar2 + 1) {
    iVar1 = *(int *)(param_1[4] + uVar2 * 4);
    while (iVar1 != 0) {
      iVar3 = *(int *)(iVar1 + 0x18);
      FUN_0008603c(*(undefined4 *)(iVar1 + 0x10));
      FUN_0008603c(iVar1);
      iVar1 = iVar3;
    }
    *(undefined4 *)(param_1[4] + uVar2 * 4) = 0;
  }
  *param_1 = 0;
  param_1[3] = 0;
  return;
}
