// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000147a2，操作全局量 DAT_001c5124，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001481c
// 地址：0x1481c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint FUN_0001481c(byte *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar3;
  byte *pbVar2;

  if (_LANCHOR0 == 0) {
    FUN_000147a2();
  }
  if (param_2 < 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xffffffff;
    pbVar3 = param_1;
    do {
      pbVar2 = pbVar3 + 1;
      uVar1 = *(uint *)(&DAT_001c5124 + ((*pbVar3 ^ uVar1) & 0xff) * 4) ^ uVar1 >> 8;
      pbVar3 = pbVar2;
    } while (param_1 + param_2 != pbVar2);
  }
  return ~uVar1;
}
