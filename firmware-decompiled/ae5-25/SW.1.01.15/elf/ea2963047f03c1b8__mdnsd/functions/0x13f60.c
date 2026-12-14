// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032614，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013f60
// 地址：0x13f60
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00013f60(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_2 + 0x24);
  uVar1 = *(undefined2 *)(param_2 + 0x10);
  FUN_00032614(param_2 + 4,*(undefined4 *)(param_2 + 0xcc),*(undefined2 *)(param_2 + 0xd0));
  *(undefined4 *)(param_2 + 0xcc) = 0;
  if (*(code **)(param_2 + 0xd4) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00013f96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + 0xd4))(param_1,param_2,uVar2,uVar1);
  return;
}
