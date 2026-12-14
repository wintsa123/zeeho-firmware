// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001a2c4e
// 地址：0x1a2c4e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined8 FUN_001a2c4e(uint param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  undefined8 uVar1;

  uVar1 = CONCAT44(param_4,param_3);
  if (param_5 != 8) {
    uVar1 = FUN_001a2c4e(param_1 >> 8 | param_2 << 0x18,param_2 >> 8,param_1 & 0xff | param_3 << 8,
                         param_4 << 8 | param_3 >> 0x18,param_5 + 1);
  }
  return uVar1;
}
