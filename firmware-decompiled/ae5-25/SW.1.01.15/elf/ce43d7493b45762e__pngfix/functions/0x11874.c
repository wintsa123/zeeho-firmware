// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000280ec、DAT_000280e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011874
// 地址：0x11874
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_00011874(byte *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;

  if (param_2 != 0) {
    pbVar3 = param_1;
    do {
      iVar1 = DAT_000280ec << 7;
      DAT_000280ec = DAT_000280e8 >> 0x18 | DAT_000280ec << 8;
      bVar2 = ((byte)(DAT_000280e8 >> 0x19) | (byte)iVar1) ^ (byte)(DAT_000280e8 >> 0xc);
      pbVar4 = pbVar3 + 1;
      *pbVar3 = bVar2;
      DAT_000280e8 = (uint)bVar2 | DAT_000280e8 << 8;
      pbVar3 = pbVar4;
    } while (pbVar4 != param_1 + param_2);
  }
  return;
}
