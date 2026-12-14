// 功能：实现 process：解析输入并执行相应处理流程；调用 QPaintEngineExReplayer::process、QPainter::paintEngine、QVariant::toPointF、software_udf、QVariant::toBool，操作全局量 LAB_41ba8e4e、LAB_41ba8b4e，按多分支选择处理路径，读写参数对象字段。
// 名称：process
// 地址：0x41ba8ac8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineExReplayer::process(QPaintBufferCommand const&) */

void __thiscall
QPaintEngineExReplayer::process(QPaintEngineExReplayer *this,QPaintBufferCommand *param_1)

{
  double dVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  QBrush *this_00;
  undefined8 uVar9;
  QPen aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;

  this_00 = (QBrush *)aQStack_40;
  piVar3 = (int *)QPainter::paintEngine(*(QPainter **)(this + 0x34));
  switch(*param_1) {
  case (QPaintBufferCommand)0x3:
    iVar4 = piVar3[1];
    if (iVar4 == 0) {
      uRam00000008 = ::QVariant::toPointF();
LAB_41ba8e4e:
                    /* WARNING: Does not return */
      pcVar8 = (code *)software_udf(0xff,0x41ba8e4e);
      (*pcVar8)();
    }
    uVar9 = ::QVariant::toPointF();
    pcVar8 = *(code **)(*piVar3 + 0x84);
    *(undefined8 *)(iVar4 + 4) = uVar9;
    goto LAB_41ba8b4e;
  case (QPaintBufferCommand)0x4:
    bVar2 = ::QVariant::toBool();
    iVar4 = piVar3[1];
    if (iVar4 == 0) {
      bRam000000e8 = bRam000000e8 & 0xfb;
      goto LAB_41ba8e4e;
    }
    *(byte *)(iVar4 + 0xe4) = *(byte *)(iVar4 + 0xe4) & 0xfb | (bVar2 & 1) << 2;
    pcVar8 = *(code **)(*piVar3 + 0x78);
    goto LAB_41ba8b4e;
  case (QPaintBufferCommand)0x5:
    if (piVar3[1] == 0) {
      uRam000000f8 = 0;
      goto LAB_41ba8e4e;
    }
    *(undefined4 *)(piVar3[1] + 0xf4) = *(undefined4 *)(param_1 + 0xc);
    pcVar8 = *(code **)(*piVar3 + 0x8c);
    goto LAB_41ba8b4e;
  case (QPaintBufferCommand)0x6:
    dVar1 = (double)::QVariant::toDouble
                              ((bool *)(*(int *)(*(int *)(this + 4) + 0xc) +
                                       *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) +
                                       *(int *)(param_1 + 4) * 0x10));
    if (piVar3[1] == 0) {
      fRam000000e4 = (float)dVar1;
      goto LAB_41ba8e4e;
    }
    *(float *)(piVar3[1] + 0xe0) = (float)dVar1;
    pcVar8 = *(code **)(*piVar3 + 0x88);
LAB_41ba8b4e:
    (*pcVar8)(piVar3);
    break;
  default:
    QPainterReplayer::process((QPainterReplayer *)this,param_1);
    break;
  case (QPaintBufferCommand)0xc:
    iVar7 = *(int *)(*(int *)(this + 4) + 4) + *(int *)(*(int *)(*(int *)(this + 4) + 4) + 0xc);
    iVar4 = iVar7 + *(int *)(param_1 + 4) * 4;
    local_3c = *(undefined4 *)(iVar7 + *(int *)(param_1 + 4) * 4);
    uStack_38 = *(undefined4 *)(iVar4 + 4);
    local_34 = *(undefined4 *)(iVar4 + 8);
    uStack_30 = *(undefined4 *)(iVar4 + 0xc);
    (**(code **)(*piVar3 + 0x6c))(piVar3,&local_3c,*(undefined4 *)(param_1 + 0xc));
    break;
  case (QPaintBufferCommand)0xd:
    FUN_41bab3da((QRegion *)&local_3c,
                 *(int *)(*(int *)(this + 4) + 0xc) +
                 *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) + *(int *)(param_1 + 4) * 0x10);
    (**(code **)(*piVar3 + 0x70))(piVar3,(QRegion *)&local_3c,*(undefined4 *)(param_1 + 0xc));
    QRegion::~QRegion((QRegion *)&local_3c);
    break;
  case (QPaintBufferCommand)0xe:
    FUN_41baa296(&local_3c,*(undefined4 *)(this + 4),param_1);
    (**(code **)(*piVar3 + 0x68))(piVar3,&local_3c,*(undefined4 *)(param_1 + 0xc));
    goto LAB_41ba8bb0;
  case (QPaintBufferCommand)0xf:
    FUN_41baa296(&local_3c,*(undefined4 *)(this + 4),param_1);
    (**(code **)(*piVar3 + 0x5c))(piVar3,&local_3c);
LAB_41ba8bb0:
    QVectorPath::~QVectorPath((QVectorPath *)&local_3c);
    break;
  case (QPaintBufferCommand)0x10:
    FUN_41b25742(aQStack_40,
                 *(int *)(*(int *)(this + 4) + 0xc) +
                 *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) + *(int *)(param_1 + 0xc) * 0x10
                );
    FUN_41baa296((QVectorPath *)&local_3c,*(undefined4 *)(this + 4),param_1);
    (**(code **)(*piVar3 + 0x60))(piVar3,(QVectorPath *)&local_3c,aQStack_40);
    QVectorPath::~QVectorPath((QVectorPath *)&local_3c);
    goto LAB_41ba8c26;
  case (QPaintBufferCommand)0x11:
    FUN_41b25792(aQStack_40,
                 *(int *)(*(int *)(this + 4) + 0xc) +
                 *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) + *(int *)(param_1 + 0xc) * 0x10
                );
    FUN_41baa296((QVectorPath *)&local_3c,*(undefined4 *)(this + 4),param_1);
    (**(code **)(*piVar3 + 100))(piVar3,(QVectorPath *)&local_3c,aQStack_40);
    QVectorPath::~QVectorPath((QVectorPath *)&local_3c);
    QPen::~QPen(aQStack_40);
    break;
  case (QPaintBufferCommand)0x14:
    iVar4 = *(int *)(*(int *)(this + 4) + 8);
    iVar7 = *(int *)(iVar4 + 0xc) + *(int *)(param_1 + 4) * 4;
    pcVar8 = *(code **)(*piVar3 + 0x24);
    goto LAB_41ba8cd4;
  case (QPaintBufferCommand)0x15:
    iVar4 = *(int *)(*(int *)(this + 4) + 4);
    iVar7 = *(int *)(iVar4 + 0xc) + *(int *)(param_1 + 4) * 4;
    pcVar8 = *(code **)(*piVar3 + 0x28);
LAB_41ba8cd4:
    (*pcVar8)(piVar3,iVar4 + iVar7);
    break;
  case (QPaintBufferCommand)0x16:
    uVar6 = *(uint *)param_1;
    iVar4 = *(int *)(*(int *)(this + 4) + 8);
    iVar7 = *(int *)(iVar4 + 0xc) + *(int *)(param_1 + 4) * 4;
    pcVar8 = *(code **)(*piVar3 + 0x20);
    goto LAB_41ba8d00;
  case (QPaintBufferCommand)0x17:
    uVar6 = *(uint *)param_1;
    iVar4 = *(int *)(*(int *)(this + 4) + 4);
    iVar7 = *(int *)(iVar4 + 0xc) + *(int *)(param_1 + 4) * 4;
    pcVar8 = *(code **)(*piVar3 + 0x1c);
    goto LAB_41ba8d00;
  case (QPaintBufferCommand)0x19:
    uVar6 = *(uint *)param_1;
    iVar4 = *(int *)(*(int *)(this + 4) + 8);
    iVar7 = *(int *)(iVar4 + 0xc) + *(int *)(param_1 + 4) * 4;
    pcVar8 = *(code **)(*piVar3 + 0x30);
    goto LAB_41ba8d00;
  case (QPaintBufferCommand)0x1a:
    uVar6 = *(uint *)param_1;
    iVar4 = *(int *)(*(int *)(this + 4) + 4);
    iVar7 = *(int *)(iVar4 + 0xc) + *(int *)(param_1 + 4) * 4;
    pcVar8 = *(code **)(*piVar3 + 0x34);
    goto LAB_41ba8d00;
  case (QPaintBufferCommand)0x1b:
    uVar6 = *(uint *)param_1;
    iVar4 = *(int *)(*(int *)(this + 4) + 8);
    iVar7 = *(int *)(iVar4 + 0xc) + *(int *)(param_1 + 4) * 4;
    pcVar8 = *(code **)(*piVar3 + 0x38);
    goto LAB_41ba8ca4;
  case (QPaintBufferCommand)0x1c:
    uVar6 = *(uint *)param_1;
    iVar4 = *(int *)(*(int *)(this + 4) + 4);
    iVar7 = *(int *)(iVar4 + 0xc) + *(int *)(param_1 + 4) * 4;
    pcVar8 = *(code **)(*piVar3 + 0x3c);
LAB_41ba8ca4:
    (*pcVar8)(piVar3,iVar7 + iVar4,uVar6 >> 8,*(undefined4 *)(param_1 + 0xc));
    break;
  case (QPaintBufferCommand)0x1d:
    uVar6 = *(uint *)param_1;
    iVar4 = *(int *)(*(int *)(this + 4) + 8);
    iVar7 = *(int *)(iVar4 + 0xc) + *(int *)(param_1 + 4) * 4;
    pcVar8 = *(code **)(*piVar3 + 0x38);
    goto LAB_41ba8d52;
  case (QPaintBufferCommand)0x1e:
    uVar6 = *(uint *)param_1;
    iVar4 = *(int *)(*(int *)(this + 4) + 4);
    iVar7 = *(int *)(iVar4 + 0xc) + *(int *)(param_1 + 4) * 4;
    pcVar8 = *(code **)(*piVar3 + 0x3c);
LAB_41ba8d52:
    (*pcVar8)(piVar3,iVar7 + iVar4,uVar6 >> 8,3);
    break;
  case (QPaintBufferCommand)0x1f:
    uVar6 = *(uint *)param_1;
    iVar4 = *(int *)(*(int *)(this + 4) + 8);
    iVar7 = *(int *)(iVar4 + 0xc) + *(int *)(param_1 + 4) * 4;
    pcVar8 = *(code **)(*piVar3 + 0x18);
    goto LAB_41ba8d00;
  case (QPaintBufferCommand)0x20:
    uVar6 = *(uint *)param_1;
    iVar4 = *(int *)(*(int *)(this + 4) + 4);
    iVar7 = *(int *)(iVar4 + 0xc) + *(int *)(param_1 + 4) * 4;
    pcVar8 = *(code **)(*piVar3 + 0x14);
LAB_41ba8d00:
    puVar5 = (undefined4 *)(uVar6 >> 8);
LAB_41ba8c8a:
    (*pcVar8)(piVar3,iVar4 + iVar7,puVar5);
    break;
  case (QPaintBufferCommand)0x21:
    this_00 = (QBrush *)&local_3c;
    FUN_41b25742(this_00,*(int *)(*(int *)(this + 4) + 0xc) +
                         *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) +
                         *(int *)(param_1 + 0xc) * 0x10);
    (**(code **)(*piVar3 + 0x98))
              (piVar3,*(int *)(*(int *)(this + 4) + 8) +
                      *(int *)(*(int *)(*(int *)(this + 4) + 8) + 0xc) + *(int *)(param_1 + 4) * 4,
               this_00);
LAB_41ba8c26:
    QBrush::~QBrush(this_00);
    break;
  case (QPaintBufferCommand)0x22:
    puVar5 = &local_3c;
    FUN_41b257e2(puVar5,*(int *)(*(int *)(this + 4) + 0xc) +
                        *(int *)(*(int *)(*(int *)(this + 4) + 0xc) + 0xc) +
                        *(int *)(param_1 + 0xc) * 0x10);
    iVar4 = *(int *)(*(int *)(this + 4) + 8);
    iVar7 = *(int *)(iVar4 + 0xc) + *(int *)(param_1 + 4) * 4;
    pcVar8 = *(code **)(*piVar3 + 0x9c);
    goto LAB_41ba8c8a;
  }
  return;
}
