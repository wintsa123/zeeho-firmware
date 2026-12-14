// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPainterPath::~QPainterPath、FUN_4186e09c、QIcon::~QIcon、operator_delete、FUN_418b7e6a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418b80d8
// 地址：0x418b80d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418b80d8(int param_1)

{
  int iVar1;
  void *pvVar2;

  QPainterPath::~QPainterPath((QPainterPath *)(param_1 + 0x3c));
  if (((*(int *)(param_1 + 0x34) != 0) && (iVar1 = FUN_4186e09c(), iVar1 == 0)) &&
     (pvVar2 = *(void **)(param_1 + 0x34), pvVar2 != (void *)0x0)) {
    QIcon::~QIcon((QIcon *)((int)pvVar2 + 4));
    operator_delete(pvVar2);
  }
  if (((*(int *)(param_1 + 0x30) != 0) && (iVar1 = FUN_4186e09c(), iVar1 == 0)) &&
     (*(void **)(param_1 + 0x30) != (void *)0x0)) {
    operator_delete(*(void **)(param_1 + 0x30));
  }
  if (((*(int *)(param_1 + 0x2c) != 0) && (iVar1 = FUN_4186e09c(), iVar1 == 0)) &&
     (*(void **)(param_1 + 0x2c) != (void *)0x0)) {
    operator_delete(*(void **)(param_1 + 0x2c));
  }
  if (((*(int *)(param_1 + 0x28) != 0) && (iVar1 = FUN_4186e09c(), iVar1 == 0)) &&
     (pvVar2 = *(void **)(param_1 + 0x28), pvVar2 != (void *)0x0)) {
    FUN_418b7e6a(pvVar2);
    operator_delete(pvVar2);
  }
  if (((*(int *)(param_1 + 0x24) != 0) && (iVar1 = FUN_4186e09c(), iVar1 == 0)) &&
     (pvVar2 = *(void **)(param_1 + 0x24), pvVar2 != (void *)0x0)) {
    FUN_418b7e6a(pvVar2);
    operator_delete(pvVar2);
  }
  if (((*(int *)(param_1 + 0x20) != 0) && (iVar1 = FUN_4186e09c(), iVar1 == 0)) &&
     (pvVar2 = *(void **)(param_1 + 0x20), pvVar2 != (void *)0x0)) {
    FUN_418b7d34(pvVar2);
    operator_delete(pvVar2);
  }
  if (((*(int *)(param_1 + 0x1c) != 0) && (iVar1 = FUN_4186e09c(), iVar1 == 0)) &&
     (*(void **)(param_1 + 0x1c) != (void *)0x0)) {
    operator_delete(*(void **)(param_1 + 0x1c));
  }
  if (((*(int *)(param_1 + 0x18) != 0) && (iVar1 = FUN_4186e09c(), iVar1 == 0)) &&
     (pvVar2 = *(void **)(param_1 + 0x18), pvVar2 != (void *)0x0)) {
    FUN_418b51a8(pvVar2);
    operator_delete(pvVar2);
  }
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 0x14) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x14));
  }
  QFont::~QFont((QFont *)(param_1 + 8));
  QBrush::~QBrush((QBrush *)(param_1 + 4));
  return param_1;
}
