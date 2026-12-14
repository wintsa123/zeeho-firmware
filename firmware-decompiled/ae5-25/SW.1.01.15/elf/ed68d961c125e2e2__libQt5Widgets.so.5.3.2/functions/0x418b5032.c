// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_418b5032
// 地址：0x418b5032
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b5032(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_2 + 0x2c);
  if (iVar1 == 0) {
    *param_1 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 8);
    *param_1 = *(undefined4 *)(iVar1 + 4);
  }
  param_1[1] = uVar2;
  return;
}
