// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QPen::style、QPen::capStyle、QPen::joinStyle、QPen::width，操作全局量 LAB_41b9907a，根据条件分支处理，包含循环遍历。
// 名称：operator<<
// 地址：0x41b9905c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPen const&) */

QDataStream * operator<<(QDataStream *param_1,QPen *param_2)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  QDataStream *local_28;
  QPen *pQStack_24;

  iVar9 = *(int *)param_2;
  local_28 = param_1;
  pQStack_24 = param_2;
  if (*(int *)(param_1 + 0x10) < 3) {
    bVar2 = QPen::style(param_2);
  }
  else {
    if (8 < *(int *)(param_1 + 0x10)) {
      uVar6 = QPen::style(param_2);
      uVar7 = QPen::capStyle(param_2);
      uVar8 = QPen::joinStyle(param_2);
      QDataStream::operator<<(param_1,uVar6 | uVar7 | uVar8);
      QDataStream::operator<<(param_1,(bool)(*(byte *)(iVar9 + 0x24) & 1));
      goto LAB_41b9907a;
    }
    bVar4 = QPen::style(param_2);
    bVar5 = QPen::capStyle(param_2);
    bVar2 = QPen::joinStyle(param_2);
    bVar2 = bVar4 | bVar5 | bVar2;
  }
  QDataStream::operator<<(param_1,(int)(char)bVar2);
LAB_41b9907a:
  if (*(int *)(param_1 + 0x10) < 7) {
    cVar3 = QPen::width(param_2);
    QDataStream::operator<<(param_1,(int)cVar3);
    QPen::color();
    operator<<(param_1,(QColor *)&local_28);
  }
  else {
    fVar11 = (float)QPen::widthF(param_2);
    iVar10 = 0;
    QDataStream::operator<<(param_1,(double)fVar11);
    QPen::brush();
    operator<<(param_1,(QBrush *)&local_28);
    QBrush::~QBrush((QBrush *)&local_28);
    fVar11 = (float)QPen::miterLimit(param_2);
    QDataStream::operator<<(param_1,(double)fVar11);
    QPen::dashPattern();
    QDataStream::operator<<(param_1,*(int *)(local_28 + 4));
    while( true ) {
      if (*(int *)(local_28 + 4) <= iVar10) break;
      iVar1 = iVar10 * 4;
      iVar10 = iVar10 + 1;
      QDataStream::operator<<
                (param_1,(double)*(float *)(local_28 + *(int *)(local_28 + 0xc) + iVar1));
    }
    FUN_41b7ca10(&local_28);
    if (8 < *(int *)(param_1 + 0x10)) {
      fVar11 = (float)QPen::dashOffset(param_2);
      QDataStream::operator<<(param_1,(double)fVar11);
    }
    if (0xc < *(int *)(param_1 + 0x10)) {
      QDataStream::operator<<(param_1,SUB41((*(byte *)(iVar9 + 0x24) & 3) >> 1,0));
    }
  }
  return param_1;
}
