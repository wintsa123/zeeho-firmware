// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x55 处的操作。
// 名称：FUN_00038186
// 地址：0x38186
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00038186(int param_1,QString *param_2)

{
  int iVar1;

  do {
    iVar1 = param_1;
    *(undefined1 *)(iVar1 + 0x55) = 0;
    param_1 = *(int *)(iVar1 + 0x48);
  } while (*(int *)(iVar1 + 0x48) != 0);
  QString::operator=((QString *)(iVar1 + 0x50),param_2);
  return;
}
