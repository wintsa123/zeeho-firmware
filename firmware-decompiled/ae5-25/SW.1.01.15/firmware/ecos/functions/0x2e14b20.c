// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e149fe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e14b20
// 地址：0x2e14b20
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e14b20(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  if (param_3 == 1) {
    iVar1 = FUN_ram_02e149fe();
    if (iVar1 == -1) {
      iVar1 = 0;
    }
    *(int *)(param_1 + 0x3878) = iVar1;
  }
  else if (param_3 == 0) {
    iVar1 = FUN_ram_02e149fe();
    if (iVar1 == -1) {
      iVar1 = 0x1e;
    }
    *(int *)(param_1 + 0x387c) = iVar1;
  }
  else if (param_3 == 3) {
    *(undefined4 *)(param_1 + 0x3878) = param_4;
  }
  else if (param_3 == 2) {
    *(undefined4 *)(param_1 + 0x387c) = param_4;
  }
  return 0;
}
