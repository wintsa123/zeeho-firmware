// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x3000、0xc00，返回处理结果。
// 名称：FUN_ram_02d63240
// 地址：0x2d63240
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d63240(int param_1,int param_2)

{
  if ((param_1 == 0) || (*(short *)(param_1 + 0x5c) == 0)) {
    return 0xffffffff;
  }
  *(byte *)(param_2 + 1) = (byte)((ushort)*(short *)(param_1 + 0x5c) >> 0xe);
  *(char *)(param_2 + 2) = (char)((int)(*(ushort *)(param_1 + 0x5c) & 0x3000) >> 0xc);
  *(char *)(param_2 + 3) = (char)((int)(*(ushort *)(param_1 + 0x5c) & 0xc00) >> 10);
  *(byte *)(param_2 + 4) = (byte)((ushort)*(undefined2 *)(param_1 + 0x5c) >> 8) & 3;
  *(char *)(param_2 + 5) = (char)((int)(*(ushort *)(param_1 + 0x5c) & 0x38) >> 3);
  *(byte *)(param_2 + 6) = (byte)(*(ushort *)(param_1 + 0x5c) >> 2) & 1;
  return 0;
}
