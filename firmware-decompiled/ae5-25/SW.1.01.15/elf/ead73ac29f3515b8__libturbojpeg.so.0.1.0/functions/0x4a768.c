// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004a3f4，操作全局量 DAT_00062290，根据条件分支处理，返回处理结果。
// 名称：FUN_0004a768
// 地址：0x4a768
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

uint FUN_0004a768(void)

{
  if (DAT_00062290 == 0xffffffff) {
    FUN_0004a3f4();
    return (DAT_00062290 & 0x1f) >> 4;
  }
  return (DAT_00062290 & 0x1f) >> 4;
}
