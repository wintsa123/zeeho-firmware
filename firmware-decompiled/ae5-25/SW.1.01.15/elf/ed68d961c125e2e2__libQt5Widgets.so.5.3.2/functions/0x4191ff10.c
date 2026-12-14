// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_delete、FUN_4191ff00、FUN_4191fd0e、FUN_41873d40、FUN_4186e0b6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4191ff10
// 地址：0x4191ff10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4191ff10(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int local_1c [2];

  iVar2 = *(int *)(param_1 + 8);
  iVar1 = 0;
  do {
    local_1c[0] = iVar2;
    if (iVar1 == *(int *)(iVar2 + 0x18)) break;
    iVar1 = iVar1 + 1;
    local_1c[0] = *(int *)(*(int *)(iVar2 + 4) + -4 + iVar1 * 4);
  } while (iVar2 == local_1c[0]);
  while (local_1c[0] != *(int *)(param_1 + 8)) {
    pvVar3 = *(void **)(local_1c[0] + 0xc);
    if (pvVar3 != (void *)0x0) {
      FUN_4191ff10(pvVar3);
      operator_delete(pvVar3);
    }
    FUN_4191ff00(local_1c);
  }
  pvVar3 = *(void **)(param_1 + 0x18);
  if (pvVar3 != (void *)0x0) {
    FUN_4191fd0e(pvVar3);
    operator_delete(pvVar3);
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_41873d40(param_1 + 0xc);
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 8) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 8));
  }
  FUN_4186e0ca(param_1);
  return param_1;
}
