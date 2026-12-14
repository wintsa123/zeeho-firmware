// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QSubpathBackwardIterator::next、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41ba1f92，根据条件分支处理。
// 名称：FUN_41ba1f50
// 地址：0x41ba1f50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41ba1f50(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar6 = *param_2;
  iVar5 = param_2[1];
  piVar4 = (int *)(iVar5 * 0xc + *(int *)(iVar6 + 8));
  iVar1 = *piVar4;
  iVar2 = piVar4[1];
  iVar3 = piVar4[2];
  *param_1 = iVar1;
  param_1[1] = iVar2;
  param_1[2] = iVar3;
  if (iVar5 == *(int *)(iVar6 + 4) + -1) {
    param_2[1] = iVar5 + -1;
    *param_1 = 0;
    return param_1;
  }
  iVar2 = piVar4[3];
  if (iVar2 == 2) {
    iVar2 = 3;
  }
  else if (iVar2 == 3) {
    if (iVar1 != 2) {
      iVar2 = 2;
    }
  }
  else if (iVar2 != 1) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = 'k';
    local_2c[5] = '\0';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qstroker.cpp";
    local_20 = "QStrokerOps::Element QSubpathBackwardIterator::next()";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"QSubpathReverseIterator::next: Case %d unhandled",iVar1);
    goto LAB_41ba1f92;
  }
  *param_1 = iVar2;
LAB_41ba1f92:
  param_2[1] = param_2[1] + -1;
  return param_1;
}
