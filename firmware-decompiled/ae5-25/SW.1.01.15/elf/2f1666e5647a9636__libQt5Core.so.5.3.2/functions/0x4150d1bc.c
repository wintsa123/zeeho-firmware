// 功能：功能未能确认；函数体调用了 FUN_4150d03c。
// 名称：indexOf
// 地址：0x4150d1bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::indexOf(QString const&, int, Qt::CaseSensitivity) const */

void __thiscall QString::indexOf(QString *this,int *param_1,undefined4 param_2,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  iVar1 = *(int *)this;
  FUN_4150d03c(iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),param_2,
               iVar2 + *(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),param_4,param_2);
  return;
}
