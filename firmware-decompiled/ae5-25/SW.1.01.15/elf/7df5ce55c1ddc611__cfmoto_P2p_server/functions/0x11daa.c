// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00011daa
// 地址：0x11daa
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

byte FUN_00011daa(int param_1,ushort param_2)

{
  byte bVar1;
  ushort local_e;

  bVar1 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    for (local_e = 0; local_e < param_2; local_e = local_e + 1) {
      bVar1 = bVar1 + *(char *)((uint)local_e + param_1);
    }
  }
  return ~bVar1;
}
