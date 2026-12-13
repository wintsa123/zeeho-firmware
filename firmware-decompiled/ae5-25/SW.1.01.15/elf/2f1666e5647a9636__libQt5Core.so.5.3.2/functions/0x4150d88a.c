// 功能：功能未能确认；可见对 toIntegral_helper 的调用。
// 名称：toLong
// 地址：0x4150d88a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::toLong(bool*, int) const */

int __thiscall QString::toLong(QString *this,bool *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = *(int *)this;
  uVar2 = toIntegral_helper((QChar *)(iVar1 + *(int *)(iVar1 + 0xc)),*(int *)(iVar1 + 4),param_1,
                            param_2);
  iVar1 = (int)uVar2;
  if ((int)((ulonglong)uVar2 >> 0x20) != iVar1 >> 0x1f) {
    if (param_1 != (bool *)0x0) {
      *param_1 = false;
    }
    iVar1 = 0;
  }
  return iVar1;
}
