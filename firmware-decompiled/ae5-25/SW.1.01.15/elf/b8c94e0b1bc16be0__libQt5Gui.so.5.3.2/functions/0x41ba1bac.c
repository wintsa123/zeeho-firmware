// 功能：实现 strokeEllipse：处理相关业务逻辑；调用 QStrokerOps::strokeEllipse、memset、FUN_41ba0a80、QTransform::isIdentity、QTransform::map，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：strokeEllipse
// 地址：0x41ba1bac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStrokerOps::strokeEllipse(QRectF const&, void*, QTransform const&) */

void __thiscall
QStrokerOps::strokeEllipse(QStrokerOps *this,QRectF *param_1,void *param_2,QTransform *param_3)

{
  int iVar1;
  QPointF *pQVar2;
  undefined8 uVar3;
  undefined4 local_c8;
  undefined8 local_c4;
  undefined8 local_bc;
  undefined8 local_b4;
  QTransform aQStack_ac [44];
  QPointF local_80 [100];

  local_c8 = 0;
  memset(local_80,0,0x60);
  local_c4 = FUN_41ba0a80(0,0xc3b40000,param_1,local_80,&local_c8);
  iVar1 = QTransform::isIdentity(param_3);
  uVar3 = CONCAT44(local_b4._4_4_,(undefined4)local_b4);
  if (iVar1 == 0) {
    local_bc = QTransform::map(param_3,(QPointF *)&local_c4);
    uVar3 = CONCAT44(local_b4._4_4_,(undefined4)local_b4);
    iVar1 = 0;
    pQVar2 = local_80;
    local_c4 = local_bc;
    do {
      local_b4 = uVar3;
      uVar3 = QTransform::map(param_3,pQVar2);
      iVar1 = iVar1 + 1;
      *(undefined8 *)pQVar2 = uVar3;
      pQVar2 = pQVar2 + 8;
    } while (iVar1 != 0xc);
  }
  local_b4 = uVar3;
  QTransform::QTransform(aQStack_ac);
  iVar1 = 0;
  FUN_41ba071c(this + 0x24,aQStack_ac);
  (**(code **)(*(int *)this + 8))(this,param_2);
  FUN_41b7cab2((undefined4)local_c4,local_c4._4_4_,this);
  pQVar2 = local_80;
  do {
    iVar1 = iVar1 + 3;
    FUN_41b7ca6e(*(undefined4 *)pQVar2,*(undefined4 *)(pQVar2 + 4),*(undefined4 *)(pQVar2 + 8),
                 *(undefined4 *)(pQVar2 + 0xc),*(undefined4 *)(pQVar2 + 0x10),
                 *(undefined4 *)(pQVar2 + 0x14),this);
    pQVar2 = pQVar2 + 0x18;
  } while (iVar1 != 0xc);
  (**(code **)(*(int *)this + 0xc))(this);
  return;
}
