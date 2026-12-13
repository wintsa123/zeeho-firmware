// 功能：功能未能确认；可见返回表达式 iVar2 != 0。
// 名称：FUN_00027ae4
// 地址：0x27ae4
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00027ae4(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = FUN_00027a70();
  puVar1 = DAT_000d9a80;
  if (iVar2 != 0) {
    DAT_000d9a80[4] = iVar2;
    *puVar1 = param_1;
  }
  return iVar2 != 0;
}
