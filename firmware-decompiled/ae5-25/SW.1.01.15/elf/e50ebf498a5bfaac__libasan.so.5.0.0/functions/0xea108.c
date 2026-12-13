// 功能：功能未能确认；可见将 0 写入 DAT_00589ef8 的操作。
// 名称：FUN_000ea108
// 地址：0xea108
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ea108(void)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_00589ef8;
  if (DAT_00589ef8 != 0) {
    iVar2 = FUN_000e3af4();
    if (iVar2 == DAT_0018997c) {
      FUN_000ea03c(iVar1);
      DAT_00589ef8 = 0;
      return;
    }
  }
  return;
}
