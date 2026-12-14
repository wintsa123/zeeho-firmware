// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e07750，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e077ac
// 地址：0x2e077ac
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e077ac(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;

  uVar1 = param_2 - param_4;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(uint *)(param_1 + 0x18) < uVar1) {
    if (*(uint *)(param_1 + 0x28) < uVar1 + *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x14)) {
      return 0xfffffffe;
    }
    FUN_ram_02e07750();
  }
  else {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) - uVar1;
    *(uint *)(param_1 + 0x14) = uVar1 + *(int *)(param_1 + 0x14);
  }
  return 0;
}
