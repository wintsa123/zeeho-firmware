// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006e854、FUN_000394f4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00039f6c
// 地址：0x39f6c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00039f6c(int param_1,int param_2)

{
  undefined4 uVar1;

  if (((param_1 == 0) || (param_2 == 0)) || (*(int *)(param_1 + 0x10c) != param_2)) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0006e854();
    FUN_000394f4(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
