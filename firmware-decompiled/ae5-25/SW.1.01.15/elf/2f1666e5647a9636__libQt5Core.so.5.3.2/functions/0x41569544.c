// 功能：功能未能确认；可见对 QString::append 的调用。
// 名称：FUN_41569544
// 地址：0x41569544
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41569544(QString *param_1,QString *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)param_2;
  iVar1 = FUN_4156aa40(param_1,iVar1 + *(int *)(iVar1 + 0xc),
                       iVar1 + *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) * 2,param_3,param_4,
                       param_2,param_3);
  if (iVar1 == 0) {
    QString::append(param_1,param_2);
    return;
  }
  return;
}
