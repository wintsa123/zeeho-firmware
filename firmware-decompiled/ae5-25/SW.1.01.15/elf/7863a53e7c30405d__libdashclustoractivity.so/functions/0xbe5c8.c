// 功能：qVariantSetValue<QList<QString>>：把 QList<QString> 写入 QVariant；类型不匹配或为共享对象时构造临时 QVariant 并交换，否则更新类型并按原位拷贝赋值。
// 名称：qVariantSetValue<QList<QString>>
// 地址：0xbe5c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* void qVariantSetValue<QList<QString> >(QVariant&, QList<QString> const&) */

void qVariantSetValue<QList<QString>>(QVariant *param_1,QList *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;

  uVar1 = QMetaTypeId<QList<QString>>::qt_metatype_id();
  if ((((int)((uint)(byte)param_1[0xb] << 0x19) < 0) && (*(int *)(*(int *)param_1 + 4) != 1)) ||
     (((*(uint *)(param_1 + 8) & 0x3fffffff) != uVar1 &&
      ((7 < uVar1 || (7 < (*(uint *)(param_1 + 8) & 0x3fffffff))))))) {
    QVariant::QVariant((QVariant *)&local_30,uVar1,param_2,0);
    local_20 = *(undefined4 *)param_1;
    uStack_1c = *(undefined4 *)(param_1 + 4);
    local_18 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)param_1 = local_30;
    *(undefined4 *)(param_1 + 4) = uStack_2c;
    *(undefined4 *)(param_1 + 8) = local_28;
    local_30 = local_20;
    uStack_2c = uStack_1c;
    local_28 = local_18;
    QVariant::~QVariant((QVariant *)&local_30);
  }
  else {
    uVar2 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar1 & 0x3fffffff | uVar2 & 0x40000000;
    if ((uVar2 & 0x40000000) != 0) {
      param_1 = (QVariant *)**(undefined4 **)param_1;
    }
    QList<QString>::~QList((QList<QString> *)param_1);
    QList<QString>::QList((QList *)param_1);
  }
  return;
}
