// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c59c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021ce6
// 地址：0x21ce6
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00021ce6(int param_1)

{
  uint uVar1;

  uVar1 = (*(byte *)(param_1 + 0x2c) & 3) >> 1;
  if ((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1e) < 0) {
    uVar1 = FUN_0001c59c();
  }
  *(uint *)(param_1 + 0x10) = uVar1;
  *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfd;
  return;
}
