// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002efc0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000508f4
// 地址：0x508f4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000508f4(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x4e8) & 0x4000) == 0) {
    uVar1 = FUN_0002efc0(param_1,10,0,0,0);
    return uVar1;
  }
  return 0;
}
