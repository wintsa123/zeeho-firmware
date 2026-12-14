// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00332af8
// 地址：0x332af8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

ushort FUN_00332af8(undefined4 *param_1,int param_2)

{
  ushort *puVar1;

  puVar1 = (ushort *)*param_1;
  if (param_2 == 0) {
    if (1 < param_1[1] - (int)puVar1) {
      *param_1 = puVar1 + 1;
      return *puVar1 << 8 | *puVar1 >> 8;
    }
  }
  else if (1 < param_1[1] - (int)puVar1) {
    *param_1 = puVar1 + 1;
    return *puVar1;
  }
  return 0;
}
