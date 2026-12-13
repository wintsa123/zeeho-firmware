// 功能：功能未能确认；可见函数指针操作。
// 名称：toULong
// 地址：0x4150e472
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::toULong(bool*, int) const */

void __thiscall QString::toULong(QString *this,bool *param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)this;
  (*(code *)&LAB_414cede0)(iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),param_1,param_2)
  ;
  return;
}
