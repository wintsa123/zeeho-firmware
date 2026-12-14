// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 iRasterCallback、QMessageLogger::debug，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b132
// 地址：0x1b132
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001b132(int param_1,int param_2,short *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *pcStack_2c;

  piVar5 = (int *)*param_4;
  iVar2 = param_4[1];
  for (iVar4 = 0; iVar4 < param_2; iVar4 = iVar4 + 1) {
    for (iVar3 = 0; iVar3 < (int)(uint)(ushort)param_3[1]; iVar3 = iVar3 + 1) {
      uVar1 = piVar5[2] * ((*piVar5 + -1) - param_1) + *param_3 + iVar3;
      if (uVar1 < (uint)param_4[2]) {
        *(char *)(iVar2 + uVar1) = (char)param_3[2];
      }
      else {
        local_3c[0] = '\x01';
        local_3c[1] = '\0';
        local_3c[2] = '\0';
        local_3c[3] = '\0';
        local_3c[4] = '1';
        local_3c[5] = '\t';
        local_3c[6] = '\0';
        local_3c[7] = '\0';
        local_34 =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qfontengine_ft.cpp";
        local_30 = "void iRasterCallback(int, int, const FT_Span*, void*)";
        pcStack_2c = "default";
        QMessageLogger::debug(local_3c,"Qt iRasterCallback out of bound %d > %d");
      }
    }
    param_3 = param_3 + 3;
  }
  return;
}
