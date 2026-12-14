// 功能：实现 prependGraphicsTransform：转换、编码或序列化数据；调用 QGraphicsItemPrivate::prependGraphicsTransform、operator_new、FUN_4195f9f0、FUN_419600d2、QListData::prepend，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：prependGraphicsTransform
// 地址：0x4195830c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::prependGraphicsTransform(QGraphicsTransform*) */

void QGraphicsItemPrivate::prependGraphicsTransform(QGraphicsTransform *param_1)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int in_r1;
  uint uVar4;
  int iVar5;
  int iVar6;
  QGraphicsTransform *pQVar7;
  int local_1c [2];

  pQVar7 = param_1;
  local_1c[0] = in_r1;
  if (*(int *)(param_1 + 0x48) == 0) {
    pvVar1 = operator_new(0x44);
    FUN_4195f9f0();
    *(void **)(param_1 + 0x48) = pvVar1;
  }
  iVar6 = *(int *)(param_1 + 0x48);
  iVar5 = iVar6 + 0x3c;
  iVar2 = FUN_419600d2(iVar5,local_1c);
  if (iVar2 == 0) {
    uVar4 = **(uint **)(iVar6 + 0x3c);
    if (uVar4 < 2) {
      piVar3 = (int *)QListData::prepend();
      *piVar3 = local_1c[0];
    }
    else {
      piVar3 = (int *)FUN_419603a4(iVar5,0,1,uVar4,pQVar7);
      *piVar3 = local_1c[0];
    }
  }
  FUN_41976a74(*(undefined4 *)(local_1c[0] + 4),*(undefined4 *)(param_1 + 0xb4));
  *(undefined1 *)(*(int *)(param_1 + 0x48) + 0x40) = 0;
  param_1[0xaa] = (QGraphicsTransform)((byte)param_1[0xaa] | 0x10);
  (**(code **)(*(int *)param_1 + 0x10))(param_1);
  return;
}
