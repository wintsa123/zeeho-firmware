// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418b5a64、QVariant::QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418b5abe
// 地址：0x418b5abe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_418b5abe(QVariant *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  if (*(int *)(*param_2 + 0xc) != 0) {
    piVar1 = (int *)FUN_418b5a64(param_2,param_3,0,*(int *)(*param_2 + 0xc),param_4);
    if (*param_2 != *piVar1) {
      QVariant::QVariant(param_1,(QVariant *)(*piVar1 + 0x10));
      return param_1;
    }
  }
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  *(undefined4 *)param_1 = 0;
  return param_1;
}
