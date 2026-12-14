// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008e6de，读写参数对象字段，返回处理结果。
// 名称：FUN_00090928
// 地址：0x90928
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00090928(int param_1)

{
  int iVar1;

  iVar1 = FUN_0008e6de(*(undefined4 *)(param_1 + 0x44),0x8f6a7,0x8f6d7,0x8f753);
  return iVar1 != 0;
}
