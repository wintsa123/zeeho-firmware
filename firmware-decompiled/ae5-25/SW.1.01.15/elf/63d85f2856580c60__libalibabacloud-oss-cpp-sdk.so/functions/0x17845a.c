// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00178cac、FUN_00175602，读写参数对象字段，返回处理结果。
// 名称：FUN_0017845a
// 地址：0x17845a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017845a(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00178cac(param_2 + 0x18);
  FUN_00175602(param_1,uVar1,param_2 + 0x18);
  return param_1;
}
