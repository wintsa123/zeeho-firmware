// 功能：功能未能确认；可见对 toIntegral_helper 的调用。
// 名称：toULongLong
// 地址：0x4150d874
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::toULongLong(bool*, int) const */

void __thiscall QString::toULongLong(QString *this,bool *param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)this;
  toIntegral_helper((QChar *)(iVar1 + *(int *)(iVar1 + 0xc)),*(uint *)(iVar1 + 4),param_1,param_2);
  return;
}
