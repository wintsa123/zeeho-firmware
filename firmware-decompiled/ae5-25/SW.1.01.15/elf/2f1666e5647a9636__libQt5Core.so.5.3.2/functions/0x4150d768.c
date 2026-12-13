// 功能：功能未能确认；可见对 compare_helper 的调用。
// 名称：compare
// 地址：0x4150d768
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::compare(QLatin1String, Qt::CaseSensitivity) const */

void QString::compare(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *param_1;
  compare_helper((QString *)(iVar1 + *(int *)(iVar1 + 0xc)),*(undefined4 *)(iVar1 + 4),param_2,
                 param_3,param_4);
  return;
}
