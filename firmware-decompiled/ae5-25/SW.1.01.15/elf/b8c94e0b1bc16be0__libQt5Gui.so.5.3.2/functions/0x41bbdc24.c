// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ad6ab4、QHashData::free_helper、FUN_41bbdbdc、QArrayData::deallocate、QObjectPrivate::~QObjectPrivate，操作全局量 PTR_FUN_41bbdc24_1_41bf2ea8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41bbdc24
// 地址：0x41bbdc24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41bbdc24(QObjectPrivate *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_FUN_41bbdc24_1_41bf2ea8;
  iVar1 = FUN_41ad6ab4(*(int *)(param_1 + 0x54) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x54));
  }
  FUN_41bbdbdc(param_1 + 0x4c);
  FUN_41bbdbdc(param_1 + 0x48);
  iVar1 = FUN_41ad6ab4(*(int *)(param_1 + 0x44) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x44));
  }
  iVar1 = FUN_41ad6ab4(*(undefined4 *)(param_1 + 0x40));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 0x40),0x1c,4);
  }
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
