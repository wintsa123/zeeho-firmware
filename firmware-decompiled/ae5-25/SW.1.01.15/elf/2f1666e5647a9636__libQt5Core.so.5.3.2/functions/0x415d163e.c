// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415d7994、FUN_414d7bdc，使用字符串 "Premature end of document."，并访问全局量 LAB_415d1688，根据条件分支处理。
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
