// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[dec]Video Config Memory Unknown Codec "，根据条件分支处理。
// 名称：FUN_ram_02d9c3c2
// 地址：0x2d9c3c2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9c3c2(int param_1)

{
  if (param_1 - 2U < 7) {
    return;
  }
  FUN_ram_02e6869e("[dec]Video Config Memory Unknown Codec\n");
  return;
}
