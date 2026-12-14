// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant，操作全局量 LAB_4194c3ea，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4194c3de
// 地址：0x4194c3de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_4194c3de(QVariant *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;

  if (-1 < param_3) {
    if (param_4 == 1) {
      iVar2 = *(int *)(param_2 + 0x14);
    }
    else {
      if (param_4 != 2) goto LAB_4194c3ea;
      iVar2 = *(int *)(param_2 + 0x10);
    }
    if (param_3 < *(int *)(iVar2 + 4)) {
      piVar1 = *(int **)(iVar2 + param_3 * 4 + *(int *)(iVar2 + 0xc));
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))(param_1);
        return param_1;
      }
      if (param_5 == 0) {
        QVariant::QVariant(param_1,param_3 + 1);
        return param_1;
      }
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 8) = 0x80000000;
      return param_1;
    }
  }
LAB_4194c3ea:
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  *(undefined4 *)param_1 = 0;
  return param_1;
}
