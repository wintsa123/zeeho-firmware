// 功能：功能未能确认；函数体调用了 FUN_4150c598。
// 名称：indexIn
// 地址：0x4150cec6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringMatcher::indexIn(QString const&, int) const */

uint QStringMatcher::indexIn(QString *param_1,int param_2)

{
  uint in_r2;
  uint uVar1;
  int iVar2;

  uVar1 = in_r2 & ~((int)in_r2 >> 0x1f);
  iVar2 = *(int *)param_2;
  if (*(int *)(param_1 + 0x110) == 0) {
    if (*(int *)(iVar2 + 4) < (int)uVar1) {
      uVar1 = 0xffffffff;
    }
  }
  else {
    uVar1 = FUN_4150c598(iVar2 + *(int *)(iVar2 + 0xc),*(int *)(iVar2 + 4),uVar1,
                         *(undefined4 *)(param_1 + 0x10c),*(int *)(param_1 + 0x110),param_1 + 0xc,
                         *(undefined4 *)(param_1 + 8));
  }
  return uVar1;
}
