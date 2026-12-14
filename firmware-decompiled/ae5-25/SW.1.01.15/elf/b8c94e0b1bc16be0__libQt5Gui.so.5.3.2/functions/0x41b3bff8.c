// 功能：实现 draw：处理相关业务逻辑；调用 QTextDocumentLayout::draw、QTextDocument::rootFrame、FUN_41b367b0、FUN_41b3c37a、FUN_41b3cd18，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：draw
// 地址：0x41b3bff8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::draw(QPainter*, QAbstractTextDocumentLayout::PaintContext const&) */

void __thiscall
QTextDocumentLayout::draw(QTextDocumentLayout *this,QPainter *param_1,PaintContext *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined8 local_28;

  iVar5 = *(int *)(this + 4);
  uVar1 = QTextDocument::rootFrame(*(QTextDocument **)(iVar5 + 0x48));
  iVar2 = FUN_41b367b0();
  if (*(char *)(iVar2 + 0x4c) == '\0') {
    iVar3 = FUN_41b3c37a(param_2 + 0xc);
    if (iVar3 == 0) {
      FUN_41b3cd18(iVar5);
    }
    else {
      uVar9 = VectorFloatToSignedFixed
                        (*(float *)(param_2 + 0x18) + *(float *)(param_2 + 0x10),0x20,6);
      FUN_41b3ae20(iVar5,uVar9);
    }
    iVar3 = *(int *)(iVar2 + 0xc);
    local_28 = QTextDocument::pageSize(*(QTextDocument **)(iVar5 + 0x48));
    in_fpscr = in_fpscr & 0xfffffff;
    if (((float)local_28 == 0.0) && (iVar4 = FUN_41b3c37a(iVar5 + 100), iVar4 != 0)) {
      iVar4 = VectorFloatToSignedFixed(*(float *)(iVar5 + 100) + *(float *)(iVar5 + 0x6c),0x20,6);
      if (iVar4 < iVar3) {
        *(int *)(iVar2 + 0xc) = iVar3;
      }
      else {
        *(int *)(iVar2 + 0xc) = iVar4;
      }
    }
    uVar6 = FUN_41b3c3fc(iVar2 + 4);
    uVar7 = FUN_41b3c424(iVar2 + 0xc);
    fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0x20),(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0x1c),(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(iVar5 + 0x78) = (float)((ulonglong)uVar6 >> 0x20) + 0.0;
    *(float *)(iVar5 + 0x7c) = ((float)uVar7 - fVar8 * 0.015625) - fVar10 * 0.015625;
    *(float *)(iVar5 + 0x80) = (float)((ulonglong)uVar7 >> 0x20) + 0.0;
    *(float *)(iVar5 + 0x74) = (float)uVar6 + fVar10 * 0.015625;
    local_28._0_4_ = 0;
    local_28._4_4_ = 0;
    FUN_41b3b34c(iVar5,&local_28,param_1,param_2,uVar1);
    *(int *)(iVar2 + 0xc) = iVar3;
  }
  return;
}
