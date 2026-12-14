// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418ec728、operator_delete、FUN_4188b07a、FUN_4186e0fe、FUN_4186e0e4，操作全局量 PTR_FUN_418ec920_1_41a2aaac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ec920
// 地址：0x418ec920
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418ec920(QWidgetPrivate *param_1)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  QWidgetPrivate *pQVar4;

  pvVar3 = *(void **)(param_1 + 0x130);
  *(undefined ***)param_1 = &PTR_FUN_418ec920_1_41a2aaac;
  if (pvVar3 != (void *)0x0) {
    FUN_418ec728((int)pvVar3 + 8);
    operator_delete(pvVar3);
  }
  pQVar4 = param_1 + 400;
  iVar1 = FUN_4188b07a(pQVar4);
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_4186e0fe(pQVar4);
    if (*(int *)(piVar2[1] + 8) == 0) {
      (**(code **)(*piVar2 + 0x10))();
    }
  }
  FUN_4186e0e4(param_1 + 0x1a0);
  FUN_4186e0e4(param_1 + 0x198);
  FUN_4186e0e4(pQVar4);
  FUN_4186e0e4(param_1 + 0x17c);
  QRegion::~QRegion((QRegion *)(param_1 + 0x178));
  FUN_4186e0e4(param_1 + 0x164);
  FUN_4186e0e4(param_1 + 0x158);
  FUN_4186e0e4(param_1 + 0x150);
  FUN_4186e0e4(param_1 + 0x148);
  FUN_418ec728(param_1 + 0x144);
  FUN_4186e0ca(param_1 + 0x140);
  FUN_4186e0e4(param_1 + 0x138);
  FUN_418ec728(param_1 + 300);
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 0x110) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x110));
  }
  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x10c));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 0x10c),0x10,4);
  }
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
