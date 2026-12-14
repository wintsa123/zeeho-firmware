// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41878d8e、operator_new、QListData::append、FUN_4187a68c、Cell，使用字符串 "QFormLayoutPrivate::setItem: Cell (%d, %d) al…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41879af2
// 地址：0x41879af2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41879af2(int param_1,uint param_2,uint param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar4 = param_3;
  if (param_3 == 2) {
    uVar4 = 1;
  }
  if ((param_2 < (uint)(*(int *)(*(int *)(param_1 + 0x7c) + 4) / 2)) && (uVar4 < 2)) {
    if (param_4 == 0) {
      return;
    }
    piVar1 = (int *)FUN_41878d8e(param_1 + 0x7c,param_2,uVar4);
    if (*piVar1 == 0) {
      piVar1 = operator_new(0x38);
      *piVar1 = param_4;
      *(undefined1 *)((int)piVar1 + 5) = 0;
      piVar1[2] = -1;
      piVar1[3] = -1;
      piVar1[4] = -1;
      piVar1[5] = -1;
      piVar1[6] = -1;
      piVar1[7] = -1;
      *(bool *)(piVar1 + 1) = param_3 == 2;
      puVar2 = (undefined4 *)FUN_41878d8e(param_1 + 0x7c,param_2,uVar4);
      uVar4 = **(uint **)(param_1 + 0x80);
      *puVar2 = piVar1;
      if (uVar4 < 2) {
        puVar2 = (undefined4 *)QListData::append();
        *puVar2 = piVar1;
        return;
      }
      puVar2 = (undefined4 *)FUN_4187a68c(param_1 + 0x80,0x7fffffff,1);
      *puVar2 = piVar1;
      return;
    }
    local_3c[4] = -0x3b;
    local_3c[5] = '\x03';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    pcVar3 = "QFormLayoutPrivate::setItem: Cell (%d, %d) already occupied";
  }
  else {
    local_3c[4] = -0x43;
    local_3c[5] = '\x03';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    pcVar3 = "QFormLayoutPrivate::setItem: Invalid cell (%d, %d)";
  }
  local_2c = "default";
  local_30 = "void QFormLayoutPrivate::setItem(int, QFormLayout::ItemRole, QLayoutItem*)";
  local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qformlayout.cpp";
  local_3c[0] = '\x01';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  QMessageLogger::warning(local_3c,pcVar3,param_2,uVar4);
  return;
}
