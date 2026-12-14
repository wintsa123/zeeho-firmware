// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b9c7d0
// 地址：0x41b9c7d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9c7d0(undefined4 *param_1,code *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  local_2c = *param_1;
  uStack_28 = param_1[1];
  uStack_24 = param_1[2];
  uStack_20 = param_1[3];
  local_1c = param_1[4];
  while( true ) {
    puVar2 = param_1 + -5;
    iVar1 = (*param_2)(&local_2c,puVar2);
    if (iVar1 == 0) break;
    *param_1 = *puVar2;
    param_1[1] = param_1[-4];
    param_1[2] = param_1[-3];
    param_1[3] = param_1[-2];
    param_1[4] = param_1[-1];
    param_1 = puVar2;
  }
  *param_1 = local_2c;
  param_1[1] = uStack_28;
  param_1[2] = uStack_24;
  param_1[3] = uStack_20;
  param_1[4] = local_1c;
  return;
}
