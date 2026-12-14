// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QBrush::detach、operator_new、FUN_41b5fa10、QGradient::QGradient、FUN_41b5e38c，操作全局量 LAB_41b5efae、LAB_41b5f046，根据条件分支处理，读写参数对象字段。
// 名称：detach
// 地址：0x41b5ef1a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::detach(Qt::BrushStyle) */

void QBrush::detach(int *param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *local_28;
  uint local_24;
  undefined4 uStack_20;

  if ((((int *)*param_1)[1] == param_2) && (*(int *)*param_1 == 1)) {
    return;
  }
  local_28 = (undefined4 *)0x0;
  local_24 = param_2;
  uStack_20 = param_3;
  if (param_2 < 0x12) {
    if (0xe < param_2) {
      pvVar2 = operator_new(0x68);
      FUN_41b5fa10();
      QGradient::QGradient((QGradient *)((int)pvVar2 + 0x44));
      FUN_41b5e38c(&local_28,pvVar2);
      puVar1 = local_28;
      iVar8 = *param_1;
      iVar4 = *(int *)(iVar8 + 0x4c);
      local_28[0x11] = *(undefined4 *)(iVar8 + 0x44);
      local_28[0x12] = *(undefined4 *)(iVar8 + 0x48);
      if (iVar4 != local_28[0x13]) {
        FUN_41b5fb14(&local_24,iVar8 + 0x4c);
        uVar5 = puVar1[0x13];
        puVar1[0x13] = local_24;
        local_24 = uVar5;
        FUN_41b4ce1a(&local_24);
      }
      uVar3 = *(undefined4 *)(iVar8 + 0x54);
      uVar6 = *(undefined4 *)(iVar8 + 0x58);
      uVar7 = *(undefined4 *)(iVar8 + 0x5c);
      puVar1[0x14] = *(undefined4 *)(iVar8 + 0x50);
      puVar1[0x15] = uVar3;
      puVar1[0x16] = uVar6;
      puVar1[0x17] = uVar7;
      puVar1[0x18] = *(undefined4 *)(iVar8 + 0x60);
      puVar1[0x19] = *(undefined4 *)(iVar8 + 100);
      goto LAB_41b5efae;
    }
LAB_41b5f046:
    pvVar2 = operator_new(0x44);
    FUN_41b5fa10();
  }
  else {
    if (param_2 != 0x18) goto LAB_41b5f046;
    pvVar2 = operator_new(0x5c);
    FUN_41b5fa10();
    QImage::QImage((QImage *)((int)pvVar2 + 0x48));
    *(undefined1 *)((int)pvVar2 + 0x58) = 0;
    *(undefined4 *)((int)pvVar2 + 0x44) = 0;
    iVar4 = *param_1;
    if (*(int *)(iVar4 + 4) == 0x18) {
      if (*(char *)(iVar4 + 0x58) == '\0') {
        iVar8 = QImage::isNull((QImage *)(iVar4 + 0x48));
        if (iVar8 != 0) {
          FUN_41b5eef6(iVar4);
        }
        FUN_41b5fa2a(pvVar2,(QImage *)(iVar4 + 0x48));
      }
      else {
        uVar3 = FUN_41b5fa48(iVar4);
        FUN_41b5fdee(pvVar2,uVar3);
      }
    }
  }
  FUN_41b5e38c(&local_28,pvVar2);
LAB_41b5efae:
  iVar4 = *param_1;
  *local_28 = 1;
  local_28[1] = param_2;
  QColor::operator=((QColor *)(local_28 + 2),(QColor *)(iVar4 + 8));
  QTransform::operator=((QTransform *)(local_28 + 6),(QTransform *)(*param_1 + 0x18));
  puVar1 = local_28;
  local_28 = (undefined4 *)0x0;
  FUN_41b5eeb4(param_1,puVar1);
  if (local_28 != (undefined4 *)0x0) {
    operator_delete(local_28);
  }
  return;
}
