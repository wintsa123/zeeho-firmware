// 功能：功能未能确认；检查 DAT_000d923c 与掩码 0xff 按位与的结果是否为零。
// 名称：FUN_0001fb84
// 地址：0x1fb84
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001fb84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((DAT_000d923c & 0xff) == 0) {
    DAT_000d9228 = FUN_00097564(DAT_000d9228,(DAT_000d923c + 0x100) * 4,param_3,param_4,param_4);
  }
  iVar1 = DAT_000d923c * 4;
  DAT_000d923c = DAT_000d923c + 1;
  *(undefined4 *)(DAT_000d9228 + iVar1) = param_1;
  return;
}
