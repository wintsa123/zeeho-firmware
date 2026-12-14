// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 QImage::convertToFormat_helper、QImage::size、QImage::QImage、QColor::rgba、FUN_41af4df2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b82b14
// 地址：0x41b82b14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImage * FUN_41b82b14(QImage *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_38 [8];
  QImage aQStack_30 [16];

  QImage::convertToFormat_helper(aQStack_30,param_3,2,0);
  QImage::size();
  QImage::QImage(param_1,auStack_38,6);
  QColor::rgba();
  uVar1 = FUN_41af4df2();
  iVar2 = QImage::height(aQStack_30);
  iVar3 = QImage::width(aQStack_30);
  for (iVar8 = 0; iVar8 < iVar2; iVar8 = iVar8 + 1) {
    iVar4 = QImage::scanLine(aQStack_30,iVar8);
    iVar5 = QImage::scanLine(param_1,iVar8);
    for (uVar7 = 0; (int)uVar7 < iVar3; uVar7 = uVar7 + 1) {
      uVar6 = uVar1;
      if (((int)(uint)*(byte *)(iVar4 + ((int)uVar7 >> 3)) >> (uVar7 & 7) & 1U) == 0) {
        uVar6 = 0;
      }
      *(undefined4 *)(iVar5 + uVar7 * 4) = uVar6;
    }
  }
  QImage::~QImage(aQStack_30);
  return param_1;
}
