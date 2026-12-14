// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::QImage、QImage::format、QImage::hasAlphaChannel、QImage::convertToFormat_helper、QImage::~QImage，根据条件分支处理，返回处理结果。
// 名称：FUN_41af3dac
// 地址：0x41af3dac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41af3dac(undefined4 param_1,QImage *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  QImage aQStack_38 [12];
  undefined4 local_2c;
  QImage aQStack_28 [12];
  undefined4 local_1c;

  QImage::QImage(aQStack_38,param_2);
  iVar1 = QImage::format(aQStack_38);
  if ((((iVar1 != 4) && (iVar1 = QImage::format(aQStack_38), iVar1 != 6)) &&
      (iVar1 = QImage::format(aQStack_38), iVar1 != 0x10)) &&
     (iVar1 = QImage::format(aQStack_38), iVar1 != 0x12)) {
    iVar1 = QImage::hasAlphaChannel(aQStack_38);
    if (iVar1 == 0) {
      uVar2 = 4;
    }
    else {
      uVar2 = 6;
    }
    QImage::convertToFormat_helper(aQStack_28,aQStack_38,uVar2,0);
    uVar2 = local_1c;
    local_1c = local_2c;
    local_2c = uVar2;
    QImage::~QImage(aQStack_28);
  }
  FUN_41b7336a(param_1,aQStack_38,param_3,param_4);
  QImage::~QImage(aQStack_38);
  return param_1;
}
