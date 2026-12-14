// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::height、QImage::width、QImage::pixel，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41b5096c
// 地址：0x41b5096c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b5096c(QImage *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar2 = QImage::height(param_1);
  iVar5 = 0;
  iVar6 = 999;
  bVar1 = false;
  for (iVar7 = 0; iVar3 = QImage::width(param_1), iVar7 < iVar3; iVar7 = iVar7 + 1) {
    iVar3 = QImage::pixel(param_1,iVar7,(iVar2 + 1) / 2);
    if (iVar3 < 0) {
      iVar5 = iVar5 + 1;
      bVar1 = true;
    }
    else if (bVar1) {
      if (iVar5 <= iVar6) {
        iVar6 = iVar5;
      }
      iVar5 = 0;
      bVar1 = false;
    }
  }
  iVar7 = 0;
  iVar5 = QImage::width(param_1);
  iVar2 = 999;
  bVar1 = false;
  for (iVar3 = 0; iVar4 = QImage::height(param_1), iVar3 < iVar4; iVar3 = iVar3 + 1) {
    iVar4 = QImage::pixel(param_1,(iVar5 + 1) / 2,iVar3);
    if (iVar4 < 0) {
      iVar7 = iVar7 + 1;
      bVar1 = true;
    }
    else if (bVar1) {
      if (iVar7 <= iVar2) {
        iVar2 = iVar7;
      }
      iVar7 = 0;
      bVar1 = false;
    }
  }
  return iVar6 == 1 || iVar2 == 1;
}
