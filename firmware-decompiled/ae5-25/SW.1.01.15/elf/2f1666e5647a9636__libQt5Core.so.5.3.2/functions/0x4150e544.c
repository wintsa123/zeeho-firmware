// 功能：功能未能确认；可见对 QString 的调用。
// 名称：right
// 地址：0x4150e544
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::right(int) const */

int QString::right(int param_1)

{
  int *in_r1;
  uint in_r2;
  int iVar1;

  iVar1 = *in_r1;
  if (in_r2 < *(uint *)(iVar1 + 4)) {
    QString((QString *)param_1,
            (QChar *)(*(int *)(iVar1 + 0xc) + (*(uint *)(iVar1 + 4) - in_r2) * 2 + iVar1),in_r2);
  }
  else {
    *(int *)param_1 = iVar1;
    FUN_414d5462(iVar1);
  }
  return param_1;
}
