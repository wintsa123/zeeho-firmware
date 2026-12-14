// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4189299a、FUN_418928e0、QWidgetPrivate::~QWidgetPrivate，操作全局量 PTR_FUN_418929dc_1_41a28bc4，根据条件分支处理，包含循环遍历。
// 名称：FUN_418929dc
// 地址：0x418929dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418929dc(QWidgetPrivate *param_1)

{
  int *piVar1;
  int local_28;
  int local_24;
  undefined4 *local_20;
  undefined4 *local_1c;

  *(undefined ***)param_1 = &PTR_FUN_418929dc_1_41a28bc4;
  FUN_4189299a(&local_28,param_1 + 0x100);
  local_1c = (undefined4 *)(local_28 + 0x10 + *(int *)(local_28 + 0xc) * 4);
  for (local_20 = (undefined4 *)(local_28 + 0x10 + *(int *)(local_28 + 8) * 4); local_24 = 1,
      local_20 != local_1c; local_20 = local_20 + 1) {
    piVar1 = (int *)*local_20;
    local_24 = 1;
    do {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x10))(piVar1);
      }
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  FUN_418928e0(&local_28);
  FUN_418928e0(param_1 + 0x100);
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
