// 功能：实现 fillRect：处理相关业务逻辑；调用 QBlitterPaintEngine::fillRect、FUN_41b7df32、QColor::alpha、FUN_41b7e00a、FUN_41b7defe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fillRect
// 地址：0x41b7d710
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::fillRect(QRectF const&, QColor const&) */

void __thiscall
QBlitterPaintEngine::fillRect(QBlitterPaintEngine *this,QRectF *param_1,QColor *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  QSpanData *pQVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  iVar6 = *(int *)(this + 0x10);
  uVar7 = *(undefined4 *)(iVar6 + 0x360);
  iVar1 = FUN_41b7df32(uVar7,*(undefined4 *)(iVar6 + 0x358));
  if (iVar1 == 0) {
    iVar1 = FUN_41b7df32(uVar7,*(undefined4 *)(iVar6 + 0x34c));
    if ((iVar1 == 0) || (iVar1 = QColor::alpha(param_2), iVar1 != 0xff)) {
      FUN_41b7e00a(iVar6);
      iVar5 = *(int *)(this + 0x10);
      iVar1 = FUN_41b7defe(this,param_1,param_2);
      uVar2 = QColor::rgba();
      iVar6 = *(int *)(iVar1 + 0x21c);
      uVar3 = QColor::rgba();
      uVar2 = FUN_41af4df2(uVar3 & 0xffffff | (iVar6 * (uVar2 >> 0x18) >> 8) << 0x18);
      *(uint *)(iVar5 + 0x2fc) = uVar2;
      if (((uVar2 & 0xff000000) == 0) && (*(int *)(iVar1 + 0xf8) == 0)) {
        return;
      }
      uVar7 = FUN_41b7df06(iVar5);
      *(undefined4 *)(iVar5 + 0x2f0) = uVar7;
      pQVar4 = (QSpanData *)FUN_41b8016e(iVar5 + 0x2b0);
      QRasterPaintEngine::fillRect((QRasterPaintEngine *)this,param_1,pQVar4);
      return;
    }
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  FUN_41b7d1be(iVar6,param_1,param_2,uVar7);
  return;
}
