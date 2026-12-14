// 功能：实现 commandDescription：处理相关业务逻辑；调用 QPaintBuffer::commandDescription、operator_new、QTextStream::QTextStream、FUN_41b25742、FUN_41ad6b32，使用字符串 "Cmd_Save"，并访问全局量 LAB_41ba923c，按多分支选择处理路径。
// 名称：commandDescription
// 地址：0x41ba9180
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintBuffer::commandDescription(int) const */

int QPaintBuffer::commandDescription(int param_1)

{
  double dVar1;
  QTextStream *pQVar2;
  QBrush *pQVar3;
  QRegion *this;
  undefined4 uVar4;
  int in_r1;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int in_r2;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  QImage *this_00;
  int iVar12;
  undefined4 *puVar13;
  QTextStream *local_90;
  undefined4 uStack_8c;
  QBrush aQStack_88 [4];
  undefined4 uStack_84;
  QBrush aQStack_80 [4];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined8 local_54;
  undefined4 local_4c;
  undefined4 local_48;

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  pQVar2 = operator_new(0x2c);
  QTextStream::QTextStream(pQVar2,param_1,2);
  iVar5 = *(int *)(in_r1 + 0xc);
  *(undefined4 *)(pQVar2 + 0xc) = 1;
  *(undefined4 *)(pQVar2 + 0x10) = 0;
  *(undefined4 *)(pQVar2 + 0x18) = 1;
  *(undefined4 *)(pQVar2 + 0x1c) = 0;
  iVar12 = *(int *)(iVar5 + 0x10);
  *(undefined2 *)(pQVar2 + 0x14) = 1;
  *(undefined4 *)(pQVar2 + 0x20) = 0;
  *(undefined4 *)(pQVar2 + 0x24) = 0;
  iVar8 = *(int *)(iVar12 + 0xc);
  *(undefined4 *)(pQVar2 + 0x28) = 0;
  iVar8 = iVar8 + in_r2 * 0x10;
  *(undefined4 **)(pQVar2 + 8) = &QArrayData::shared_null;
  iVar11 = iVar12 + iVar8;
  local_90 = pQVar2;
  switch(*(undefined1 *)(iVar12 + iVar8)) {
  case 0:
    pcVar7 = "Cmd_Save";
    goto LAB_41ba923c;
  case 1:
    pcVar7 = "Cmd_Restore";
    goto LAB_41ba923c;
  case 2:
    pQVar3 = (QBrush *)&local_74;
    FUN_41b25742(pQVar3,*(int *)(iVar5 + 0xc) +
                        *(int *)(*(int *)(iVar5 + 0xc) + 0xc) + *(int *)(iVar11 + 4) * 0x10);
    uVar4 = FUN_41ad6b32(&local_90,"Cmd_SetBrush: ");
    FUN_41ad6afe(&local_64,uVar4);
    ::operator<<(&local_54,&local_64,pQVar3);
    FUN_41ad6ecc(&local_54);
    FUN_41ad6ecc(&local_64);
    goto LAB_41ba9290;
  case 3:
    uVar4 = FUN_41ad6b32(&local_90,"Cmd_SetBrushOrigin: ");
    FUN_41ad6afe(&local_74,uVar4);
    local_54 = ::QVariant::toPointF();
    ::operator<<(&local_64,&local_74,&local_54);
    goto LAB_41ba92e2;
  case 4:
    iVar5 = ::QVariant::toBool();
    puVar9 = (undefined4 *)FUN_41ad6b32(&local_90,"ExCmd_SetClipEnabled:");
    if (iVar5 == 0) {
      pcVar7 = "false";
    }
    else {
      pcVar7 = "true";
    }
    QTextStream::operator<<((QTextStream *)*puVar9,pcVar7);
    goto LAB_41ba9330;
  case 5:
    uVar6 = *(undefined4 *)(iVar11 + 0xc);
    uVar4 = FUN_41ad6b32(&local_90,"ExCmd_SetCompositionMode, mode: ");
    goto LAB_41ba92fe;
  case 6:
    puVar9 = (undefined4 *)FUN_41ad6b32(&local_90,"ExCmd_SetOpacity: ");
    iVar5 = *(int *)(*(int *)(in_r1 + 0xc) + 0xc);
    dVar1 = (double)::QVariant::toDouble
                              ((bool *)(iVar5 + *(int *)(iVar5 + 0xc) + *(int *)(iVar11 + 4) * 0x10)
                              );
    QTextStream::operator<<((QTextStream *)*puVar9,dVar1);
    goto LAB_41ba9330;
  case 7:
    FUN_41b25792(&local_74,
                 *(int *)(iVar5 + 0xc) +
                 *(int *)(*(int *)(iVar5 + 0xc) + 0xc) + *(int *)(iVar11 + 4) * 0x10);
    uVar4 = FUN_41ad6b32(&local_90,"Cmd_SetPen: ");
    FUN_41ad6afe(&local_64,uVar4);
    ::operator<<(&local_54,&local_64,&local_74);
    FUN_41ad6ecc(&local_54);
    FUN_41ad6ecc(&local_64);
    goto LAB_41ba93c2;
  case 8:
    pcVar7 = "Cmd_SetRenderHints, hints: ";
    goto LAB_41ba98aa;
  case 9:
    FUN_41baaf92(&local_54,
                 *(int *)(iVar5 + 0xc) +
                 *(int *)(*(int *)(iVar5 + 0xc) + 0xc) + *(int *)(iVar11 + 4) * 0x10);
    uVar4 = FUN_41ad6b32(&local_90,"Cmd_SetTransform, offset: ");
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 4));
    pQVar3 = (QBrush *)&local_74;
    FUN_41ad6afe(pQVar3,uVar4);
    puVar9 = &local_64;
    ::operator<<(puVar9,pQVar3,&local_54);
    goto LAB_41ba954e;
  case 10:
    pcVar7 = "Cmd_SetBackgroundMode: ";
LAB_41ba98aa:
    uVar4 = FUN_41ad6b32(&local_90,pcVar7);
    uVar6 = *(undefined4 *)(iVar11 + 0xc);
    goto LAB_41ba92fe;
  case 0xc:
    iVar8 = *(int *)(iVar5 + 4) + *(int *)(*(int *)(iVar5 + 4) + 0xc);
    iVar5 = iVar8 + *(int *)(iVar11 + 4) * 4;
    local_54._0_4_ = *(undefined4 *)(iVar8 + *(int *)(iVar11 + 4) * 4);
    local_54._4_4_ = *(undefined4 *)(iVar5 + 4);
    local_4c = *(undefined4 *)(iVar5 + 8);
    local_48 = *(undefined4 *)(iVar5 + 0xc);
    uVar4 = FUN_41ad6b32(&local_90,"ExCmd_ClipRect:");
    FUN_41ad6afe(&local_74,uVar4);
    ::operator<<(&local_64,&local_74,&local_54);
    FUN_41ad6b1e(&local_64,*(undefined4 *)(iVar11 + 0xc));
LAB_41ba92e2:
    pQVar3 = (QBrush *)&local_74;
    FUN_41ad6ecc(&local_64);
    goto LAB_41ba92e8;
  case 0xd:
    this = (QRegion *)&local_7c;
    FUN_41bab3da(this,*(int *)(iVar5 + 0xc) +
                      *(int *)(*(int *)(iVar5 + 0xc) + 0xc) + *(int *)(iVar11 + 4) * 0x10);
    uVar4 = FUN_41ad6b32(&local_90,"ExCmd_ClipRegion:");
    FUN_41ad6afe(&local_74,uVar4);
    QRegion::boundingRect();
    ::operator<<(&local_64,&local_74,&local_54);
    FUN_41ad6b1e(&local_64,*(undefined4 *)(iVar11 + 0xc));
    FUN_41ad6ecc(&local_64);
    FUN_41ad6ecc(&local_74);
    goto LAB_41ba981a;
  case 0xe:
    FUN_41baa296((QVectorPath *)&local_54,iVar5,iVar11);
    uVar4 = FUN_41ad6b32(&local_90,"ExCmd_ClipVectorPath:");
    FUN_41ad6b1e(uVar4,local_4c);
    QVectorPath::~QVectorPath((QVectorPath *)&local_54);
    break;
  case 0xf:
    uVar4 = FUN_41ad6b32(&local_90,"ExCmd_DrawVectorPath: size: ");
    uVar4 = FUN_41baa282(uVar4,*(uint *)(iVar12 + iVar8) >> 8);
    uVar4 = FUN_41ad6b32(uVar4,"pts/elms:");
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 4));
    uVar6 = *(undefined4 *)(iVar11 + 8);
    goto LAB_41ba92fe;
  case 0x10:
    pQVar3 = (QBrush *)&local_74;
    FUN_41b25742(pQVar3,*(int *)(iVar5 + 0xc) +
                        *(int *)(*(int *)(iVar5 + 0xc) + 0xc) + *(int *)(iVar11 + 0xc) * 0x10);
    uVar4 = FUN_41ad6b32(&local_90,"ExCmd_FillVectorPath: size: ");
    uVar4 = FUN_41baa282(uVar4,*(uint *)(iVar12 + iVar8) >> 8);
    uVar4 = FUN_41ad6b32(uVar4,"pts/elms:");
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 4));
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 8));
    FUN_41ad6afe(&local_64,uVar4);
    ::operator<<(&local_54,&local_64,pQVar3);
    FUN_41ad6ecc(&local_54);
    FUN_41ad6ecc(&local_64);
    goto LAB_41ba9290;
  case 0x11:
    FUN_41b25792(&local_74,
                 *(int *)(iVar5 + 0xc) +
                 *(int *)(*(int *)(iVar5 + 0xc) + 0xc) + *(int *)(iVar11 + 0xc) * 0x10);
    uVar4 = FUN_41ad6b32(&local_90,"ExCmd_StrokeVectorPath: size: ");
    uVar4 = FUN_41baa282(uVar4,*(uint *)(iVar12 + iVar8) >> 8);
    uVar4 = FUN_41ad6b32(uVar4,"pts/elms:");
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 4));
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 8));
    FUN_41ad6afe(&local_64,uVar4);
    ::operator<<(&local_54,&local_64,&local_74);
    FUN_41ad6ecc(&local_54);
    FUN_41ad6ecc(&local_64);
LAB_41ba93c2:
    QPen::~QPen((QPen *)&local_74);
    break;
  case 0x12:
    uVar4 = FUN_41ad6b32(&local_90,"Cmd_DrawConvexPolygonF, offset: ");
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 4));
    goto LAB_41ba9652;
  case 0x13:
    uVar4 = FUN_41ad6b32(&local_90,"Cmd_DrawConvexPolygonI, offset: ");
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 4));
    goto LAB_41ba9652;
  case 0x14:
    pcVar7 = "ExCmd_DrawEllipseF, offset: ";
    goto LAB_41ba9630;
  case 0x15:
    pcVar7 = "Cmd_DrawEllipseI, offset: ";
LAB_41ba9630:
    uVar4 = FUN_41ad6b32(&local_90,pcVar7);
    uVar6 = *(undefined4 *)(iVar11 + 4);
    goto LAB_41ba92fe;
  case 0x16:
    uVar4 = FUN_41ad6b32(&local_90,"ExCmd_DrawLineF, offset: ");
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 4));
    goto LAB_41ba9652;
  case 0x17:
    uVar4 = FUN_41ad6b32(&local_90,"ExCmd_DrawLineI, offset: ");
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 4));
    goto LAB_41ba9652;
  case 0x19:
    uVar4 = FUN_41ad6b32(&local_90,"ExCmd_DrawPointsF, offset: ");
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 4));
    goto LAB_41ba9652;
  case 0x1a:
    uVar4 = FUN_41ad6b32(&local_90,"ExCmd_DrawPointsI, offset: ");
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 4));
    goto LAB_41ba9652;
  case 0x1b:
    uVar4 = FUN_41ad6b32(&local_90,"ExCmd_DrawPolygonF, offset: ");
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 4));
    uVar4 = FUN_41ad6b32(uVar4," size: ");
    uVar4 = FUN_41baa282(uVar4,*(uint *)(iVar12 + iVar8) >> 8);
    uVar4 = FUN_41ad6b32(uVar4," mode: ");
    puVar9 = (undefined4 *)FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 0xc));
    iVar5 = *(int *)(*(int *)(in_r1 + 0xc) + 8);
    QTextStream::operator<<
              ((QTextStream *)*puVar9,
               *(float *)(iVar5 + *(int *)(iVar11 + 4) * 4 + *(int *)(iVar5 + 0xc)));
    puVar9 = (undefined4 *)FUN_41ad6b0a(puVar9);
    iVar5 = *(int *)(*(int *)(in_r1 + 0xc) + 8);
    QTextStream::operator<<
              ((QTextStream *)*puVar9,
               *(float *)(iVar5 + (*(int *)(iVar11 + 4) + 1) * 4 + *(int *)(iVar5 + 0xc)));
LAB_41ba9330:
    FUN_41ad6b0a(puVar9);
    break;
  case 0x1c:
    uVar4 = FUN_41ad6b32(&local_90,"ExCmd_DrawPolygonI, offset: ");
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 4));
    uVar4 = FUN_41ad6b32(uVar4," size: ");
    uVar4 = FUN_41baa282(uVar4,*(uint *)(iVar12 + iVar8) >> 8);
    uVar4 = FUN_41ad6b32(uVar4," mode: ");
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 0xc));
    iVar5 = *(int *)(*(int *)(in_r1 + 0xc) + 4);
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)
                                (iVar5 + *(int *)(iVar11 + 4) * 4 + *(int *)(iVar5 + 0xc)));
    iVar5 = *(int *)(*(int *)(in_r1 + 0xc) + 4);
    uVar6 = *(undefined4 *)(iVar5 + (*(int *)(iVar11 + 4) + 1) * 4 + *(int *)(iVar5 + 0xc));
LAB_41ba92fe:
    FUN_41ad6b1e(uVar4,uVar6);
    break;
  case 0x1d:
    uVar4 = FUN_41ad6b32(&local_90,"ExCmd_DrawPolylineF, offset: ");
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 4));
    goto LAB_41ba9652;
  case 0x1e:
    uVar4 = FUN_41ad6b32(&local_90,"ExCmd_DrawPolylineI, offset: ");
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 4));
    goto LAB_41ba9652;
  case 0x1f:
    uVar4 = FUN_41ad6b32(&local_90,"ExCmd_DrawRectF, offset: ");
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 4));
    goto LAB_41ba9652;
  case 0x20:
    uVar4 = FUN_41ad6b32(&local_90,"ExCmd_DrawRectI, offset: ");
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 4));
LAB_41ba9652:
    uVar4 = FUN_41ad6b32(uVar4," size: ");
    FUN_41baa282(uVar4,*(uint *)(iVar12 + iVar8) >> 8);
    break;
  case 0x21:
    pQVar3 = aQStack_80;
    FUN_41b25742(pQVar3,*(int *)(iVar5 + 0xc) +
                        *(int *)(*(int *)(iVar5 + 0xc) + 0xc) + *(int *)(iVar11 + 0xc) * 0x10);
    iVar5 = *(int *)(*(int *)(in_r1 + 0xc) + 8);
    iVar8 = *(int *)(iVar11 + 4);
    iVar12 = *(int *)(iVar5 + 0xc);
    uVar4 = FUN_41ad6b32(&local_90,"ExCmd_FillRectBrush, offset: ");
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 4));
    uVar4 = FUN_41ad6b32(uVar4," rect: ");
    FUN_41ad6afe(&local_7c,uVar4);
    ::operator<<(&local_74,&local_7c,iVar12 + iVar8 * 4 + iVar5);
    uVar4 = FUN_41ad6b32(&local_74," brush: ");
    FUN_41ad6afe(&local_64,uVar4);
    ::operator<<(&local_54,&local_64,pQVar3);
    FUN_41ad6ecc(&local_54);
    FUN_41ad6ecc(&local_64);
    FUN_41ad6ecc(&local_74);
    FUN_41ad6ecc(&local_7c);
LAB_41ba9290:
    QBrush::~QBrush(pQVar3);
    break;
  case 0x22:
    FUN_41b257e2(&local_54,
                 *(int *)(iVar5 + 0xc) +
                 *(int *)(*(int *)(iVar5 + 0xc) + 0xc) + *(int *)(iVar11 + 0xc) * 0x10);
    iVar5 = *(int *)(*(int *)(in_r1 + 0xc) + 8);
    iVar8 = *(int *)(iVar11 + 4);
    iVar12 = *(int *)(iVar5 + 0xc);
    uVar4 = FUN_41ad6b32(&local_90,"ExCmd_FillRectBrush, offset: ");
    pQVar3 = aQStack_80;
    uVar4 = FUN_41ad6b1e(uVar4,*(undefined4 *)(iVar11 + 4));
    uVar4 = FUN_41ad6b32(uVar4," rect: ");
    FUN_41ad6afe(pQVar3,uVar4);
    puVar9 = &local_7c;
    ::operator<<(puVar9,pQVar3,iVar12 + iVar8 * 4 + iVar5);
    uVar4 = FUN_41ad6b32(puVar9," color: ");
    FUN_41ad6afe(&local_74,uVar4);
    ::operator<<(&local_64,&local_74,&local_54);
    FUN_41ad6ecc(&local_64);
    FUN_41ad6ecc(&local_74);
    goto LAB_41ba954e;
  case 0x23:
    puVar9 = (undefined4 *)
             (*(int *)(*(int *)(iVar5 + 8) + 0xc) + *(int *)(iVar5 + 8) + *(int *)(iVar11 + 0xc) * 4
             );
    local_64 = *puVar9;
    local_60 = puVar9[1];
    FUN_41b252ec(aQStack_88,
                 *(int *)(iVar5 + 0xc) +
                 *(int *)(*(int *)(iVar5 + 0xc) + 0xc) + *(int *)(iVar11 + 4) * 0x10);
    uVar4 = FUN_41b4caa6(aQStack_88,0);
    FUN_41bab42a((QFont *)&local_54,uVar4);
    uVar4 = FUN_41b4caa6(aQStack_88,1);
    FUN_41bab47c(&uStack_84,uVar4);
    uVar4 = FUN_41ad6b32(&local_90,"Cmd_DrawText:");
    FUN_41ad6afe(aQStack_80,uVar4);
    ::operator<<(&local_7c,aQStack_80,&local_64);
    uVar4 = FUN_41ad6b6c(&local_7c,&uStack_84);
    QFont::family();
    FUN_41ad6b6c(uVar4,&local_74);
    FUN_41ad6ade(&local_74);
    FUN_41ad6ecc(&local_7c);
    FUN_41ad6ecc(aQStack_80);
    FUN_41ad6ade(&uStack_84);
    QFont::~QFont((QFont *)&local_54);
    FUN_41b24ebc(aQStack_88);
    break;
  case 0x24:
    puVar9 = (undefined4 *)
             (*(int *)(*(int *)(iVar5 + 8) + 0xc) + *(int *)(iVar5 + 8) + *(int *)(iVar11 + 0xc) * 4
             );
    local_54._0_4_ = *puVar9;
    local_54._4_4_ = puVar9[1];
    FUN_41baaf68(*(int *)(iVar5 + 0xc) +
                 *(int *)(*(int *)(iVar5 + 0xc) + 0xc) + *(int *)(iVar11 + 4) * 0x10);
    QTextItem::text();
    uVar4 = FUN_41ad6b32(&local_90,"Cmd_DrawTextItem:");
    FUN_41ad6afe(&local_74,uVar4);
    ::operator<<(&local_64,&local_74,&local_54);
    uVar4 = FUN_41ad6b32(&local_64," ");
    FUN_41ad6b6c(uVar4,&local_7c);
    FUN_41ad6ecc(&local_64);
    FUN_41ad6ecc(&local_74);
    FUN_41ad6ade(&local_7c);
    break;
  case 0x25:
    this_00 = (QImage *)&local_54;
    pQVar3 = aQStack_80;
    FUN_41ae83a4(this_00,*(int *)(iVar5 + 0xc) +
                         *(int *)(*(int *)(iVar5 + 0xc) + 0xc) + *(int *)(iVar11 + 4) * 0x10);
    puVar9 = &uStack_84;
    iVar5 = *(int *)(*(int *)(in_r1 + 0xc) + 8);
    puVar10 = (undefined4 *)(*(int *)(iVar5 + 0xc) + iVar5 + *(int *)(iVar11 + 0xc) * 4);
    local_74 = *puVar10;
    local_70 = puVar10[1];
    uVar4 = FUN_41ad6b32(&local_90,"Cmd_DrawImagePos:");
    FUN_41ad6afe(puVar9,uVar4);
    ::operator<<(pQVar3,puVar9,&local_74);
    QImage::size();
    puVar13 = &local_7c;
    ::operator<<(puVar13,pQVar3,&local_64);
    goto LAB_41ba9b14;
  case 0x26:
    this_00 = (QImage *)&local_74;
    pQVar3 = aQStack_88;
    FUN_41ae83a4(this_00,*(int *)(iVar5 + 0xc) +
                         *(int *)(*(int *)(iVar5 + 0xc) + 0xc) + *(int *)(iVar11 + 4) * 0x10);
    puVar13 = &uStack_84;
    iVar5 = *(int *)(*(int *)(in_r1 + 0xc) + 8);
    puVar10 = (undefined4 *)(*(int *)(iVar5 + 0xc) + iVar5 + *(int *)(iVar11 + 0xc) * 4);
    local_64 = *puVar10;
    local_60 = puVar10[1];
    local_5c = puVar10[2];
    local_58 = puVar10[3];
    puVar9 = &uStack_8c;
    local_54._4_4_ = puVar10[5];
    local_54._0_4_ = puVar10[4];
    local_4c = puVar10[6];
    local_48 = puVar10[7];
    uVar4 = FUN_41ad6b32(&local_90,"Cmd_DrawImageRect:");
    FUN_41ad6afe(puVar9,uVar4);
    ::operator<<(pQVar3,puVar9,&local_64);
    ::operator<<(puVar13,pQVar3,&local_54);
    QImage::size();
    ::operator<<(aQStack_80,puVar13,&local_7c);
    FUN_41ad6ecc(aQStack_80);
LAB_41ba9b14:
    FUN_41ad6ecc(puVar13);
    FUN_41ad6ecc(pQVar3);
    FUN_41ad6ecc(puVar9);
    QImage::~QImage(this_00);
    break;
  case 0x27:
    pQVar3 = aQStack_80;
    FUN_41bab686(&local_54,
                 *(int *)(iVar5 + 0xc) +
                 *(int *)(*(int *)(iVar5 + 0xc) + 0xc) + *(int *)(iVar11 + 4) * 0x10);
    puVar9 = &uStack_84;
    iVar5 = *(int *)(*(int *)(in_r1 + 0xc) + 8);
    puVar10 = (undefined4 *)(*(int *)(iVar5 + 0xc) + iVar5 + *(int *)(iVar11 + 0xc) * 4);
    local_74 = *puVar10;
    local_70 = puVar10[1];
    uVar4 = FUN_41ad6b32(&local_90,"Cmd_DrawPixmapPos:");
    FUN_41ad6afe(puVar9,uVar4);
    ::operator<<(pQVar3,puVar9,&local_74);
    QPixmap::size();
    puVar13 = &local_7c;
    ::operator<<(puVar13,pQVar3,&local_64);
    goto LAB_41ba99f6;
  case 0x28:
    puVar10 = &local_7c;
    FUN_41bab686(&local_54,
                 *(int *)(iVar5 + 0xc) +
                 *(int *)(*(int *)(iVar5 + 0xc) + 0xc) + *(int *)(iVar11 + 4) * 0x10);
    iVar5 = *(int *)(*(int *)(in_r1 + 0xc) + 8);
    puVar9 = (undefined4 *)(*(int *)(iVar5 + 0xc) + iVar5 + *(int *)(iVar11 + 0xc) * 4);
    local_74 = *puVar9;
    local_70 = puVar9[1];
    local_6c = puVar9[2];
    local_68 = puVar9[3];
    local_60 = puVar9[5];
    local_64 = puVar9[4];
    local_5c = puVar9[6];
    local_58 = puVar9[7];
    uVar4 = FUN_41ad6b32(&local_90,"Cmd_DrawPixmapRect:");
    FUN_41ad6afe(&uStack_8c,uVar4);
    ::operator<<(aQStack_88,&uStack_8c,&local_74);
    ::operator<<(&uStack_84,aQStack_88,&local_64);
    goto LAB_41ba9972;
  case 0x29:
    puVar10 = &local_74;
    FUN_41bab686(&local_54,
                 *(int *)(iVar5 + 0xc) +
                 *(int *)(*(int *)(iVar5 + 0xc) + 0xc) + *(int *)(iVar11 + 4) * 0x10);
    iVar5 = *(int *)(*(int *)(in_r1 + 0xc) + 8);
    puVar9 = (undefined4 *)(*(int *)(iVar5 + 0xc) + iVar5 + *(int *)(iVar11 + 0xc) * 4);
    local_64 = *puVar9;
    local_60 = puVar9[1];
    local_5c = puVar9[2];
    local_58 = puVar9[3];
    local_7c = puVar9[4];
    local_78 = puVar9[5];
    uVar4 = FUN_41ad6b32(&local_90,"Cmd_DrawTiledPixmap:");
    FUN_41ad6afe(&uStack_8c,uVar4);
    ::operator<<(aQStack_88,&uStack_8c,&local_64);
    ::operator<<(&uStack_84,aQStack_88,&local_7c);
LAB_41ba9972:
    puVar13 = &uStack_84;
    pQVar3 = aQStack_88;
    puVar9 = &uStack_8c;
    QPixmap::size();
    ::operator<<(aQStack_80,puVar13,puVar10);
    FUN_41ad6ecc(aQStack_80);
LAB_41ba99f6:
    FUN_41ad6ecc(puVar13);
    FUN_41ad6ecc(pQVar3);
    FUN_41ad6ecc(puVar9);
    QPixmap::~QPixmap((QPixmap *)&local_54);
    break;
  case 0x2a:
    this = (QRegion *)&local_74;
    FUN_41bab3da(this,*(int *)(iVar5 + 0xc) +
                      *(int *)(*(int *)(iVar5 + 0xc) + 0xc) + *(int *)(iVar11 + 4) * 0x10);
    uVar4 = FUN_41ad6b32(&local_90,"Cmd_SystemStateChanged:");
    FUN_41ad6afe(&local_64,uVar4);
    ::operator<<(&local_54,&local_64,this);
    FUN_41ad6ecc(&local_54);
    FUN_41ad6ecc(&local_64);
LAB_41ba981a:
    QRegion::~QRegion(this);
    break;
  case 0x2b:
    pQVar3 = (QBrush *)&local_74;
    puVar9 = &local_64;
    puVar10 = (undefined4 *)
              (*(int *)(*(int *)(iVar5 + 8) + 0xc) + *(int *)(iVar5 + 8) +
              *(int *)(iVar11 + 0xc) * 4);
    local_54._0_4_ = *puVar10;
    local_54._4_4_ = puVar10[1];
    uVar4 = FUN_41ad6b32(&local_90,"Cmd_Translate:");
    FUN_41ad6afe(pQVar3,uVar4);
    ::operator<<(puVar9,pQVar3,&local_54);
LAB_41ba954e:
    FUN_41ad6ecc(puVar9);
LAB_41ba92e8:
    FUN_41ad6ecc(pQVar3);
    break;
  case 0x2c:
    pcVar7 = "Cmd_DrawStaticText";
LAB_41ba923c:
    FUN_41ad6b32(&local_90,pcVar7);
  }
  FUN_41ad6ecc(&local_90);
  return param_1;
}
