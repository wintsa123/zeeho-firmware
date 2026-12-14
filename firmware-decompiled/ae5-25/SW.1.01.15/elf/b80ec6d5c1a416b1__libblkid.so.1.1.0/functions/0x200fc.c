// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ad2c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000200fc
// 地址：0x200fc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000200fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  FUN_0001ad2c(param_2,param_1 + 0x18,0x25,param_1,param_4);
  return 0;
}
