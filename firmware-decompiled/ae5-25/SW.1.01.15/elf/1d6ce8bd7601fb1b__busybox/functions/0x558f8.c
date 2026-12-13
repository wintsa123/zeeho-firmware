// 功能：功能未能确认；可见返回表达式 iVar3 == 0。
// 名称：FUN_000558f8
// 地址：0x558f8
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_000558f8(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)FUN_00055384();
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
    iVar2 = FUN_0009546c(*piVar1);
    *piVar1 = iVar2;
    FUN_0005551c();
  }
  return iVar3 == 0;
}
