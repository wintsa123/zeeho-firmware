// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// 名称：FUN_41879c60
// 地址：0x41879c60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41879c60(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  piVar5 = *(int **)(param_1 + 4);
  iVar4 = 0;
  if (param_3 != 0) {
    local_2c[0] = FUN_4187a66e(param_1 + 0x80);
    if ((local_2c[0] == 0) || (uVar1 = FUN_4187a62e(param_1 + 0x7c,local_2c,0), uVar1 == 0xffffffff)
       ) {
      local_2c[0] = 1;
      local_2c[1] = 0x3f5;
      iVar4 = 0;
      local_24 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qformlayout.cpp";
      local_20 = "virtual QLayoutItem* QFormLayoutPrivate::replaceAt(int, QLayoutItem*)";
      local_1c = "default";
      QMessageLogger::warning
                ((char *)local_2c,"QFormLayoutPrivate::replaceAt: Invalid index %d",param_2);
    }
    else {
      uVar3 = uVar1 & 1;
      if ((int)uVar1 < 0) {
        uVar3 = -uVar3;
      }
      puVar2 = (undefined4 *)FUN_41878d8e(param_1 + 0x7c,(int)uVar1 / 2,uVar3);
      iVar4 = *(int *)*puVar2;
      *(int *)*puVar2 = param_3;
      (**(code **)(*piVar5 + 0x30))(piVar5);
    }
  }
  return iVar4;
}
