// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x80 处的操作。
// 名称：FUN_415d163e
// 地址：0x415d163e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d163e(int param_1,int param_2,QString *param_3)

{
  char *pcVar1;
  int iVar2;
  int local_14;

  *(int *)(param_1 + 0x80) = param_2;
  iVar2 = param_1;
  local_14 = param_2;
  QString::operator=((QString *)(param_1 + 0x84),param_3);
  if (*(undefined1 **)(param_1 + 0x84) == QArrayData::shared_null) {
    if (param_2 == 4) {
      pcVar1 = "Premature end of document.";
    }
    else {
      if (param_2 != 2) goto LAB_415d1688;
      pcVar1 = "Invalid document.";
    }
    FUN_415d7994(&local_14,pcVar1,0,0xffffffff,iVar2);
    iVar2 = *(int *)(param_1 + 0x84);
    *(int *)(param_1 + 0x84) = local_14;
    local_14 = iVar2;
    FUN_414d7bdc(&local_14);
  }
LAB_415d1688:
  *(undefined4 *)(param_1 + 0x7c) = 1;
  return;
}
