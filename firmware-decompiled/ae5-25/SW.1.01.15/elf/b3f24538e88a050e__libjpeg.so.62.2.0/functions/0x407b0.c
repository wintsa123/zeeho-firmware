// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040384，操作全局量 DAT_0005724c，根据条件分支处理，返回处理结果。
// 名称：FUN_000407b0
// 地址：0x407b0
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

uint FUN_000407b0(void)

{
  if (DAT_0005724c == 0xffffffff) {
    FUN_00040384();
    return (DAT_0005724c & 0x1f) >> 4;
  }
  return (DAT_0005724c & 0x1f) >> 4;
}
