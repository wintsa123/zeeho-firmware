// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001888c、FUN_0002fb48，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018dbc
// 地址：0x18dbc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00018dbc(int param_1,code *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  iVar2 = FUN_0001888c();
  if (iVar2 != 0) {
    iVar2 = FUN_0002fb48(param_1 + 0xc);
    do {
      if (iVar2 == 0) {
        return;
      }
      puVar1 = (undefined4 *)(iVar2 + 8);
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 == *(int *)(param_1 + 0xc)) {
        iVar2 = 0;
      }
      iVar3 = (*param_2)(*puVar1,param_3);
    } while (iVar3 != 0);
  }
  return;
}
