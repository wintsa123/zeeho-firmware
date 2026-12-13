// 功能：功能未能确认；检查条件 param_2 < 1。
// 名称：FUN_00014ec8
// 地址：0x14ec8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint FUN_00014ec8(byte *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar3;
  byte *pbVar2;

  if (_LANCHOR0 == 0) {
    FUN_00014e4e();
  }
  if (param_2 < 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xffffffff;
    pbVar3 = param_1;
    do {
      pbVar2 = pbVar3 + 1;
      uVar1 = *(uint *)(&DAT_001c288c + ((*pbVar3 ^ uVar1) & 0xff) * 4) ^ uVar1 >> 8;
      pbVar3 = pbVar2;
    } while (param_1 + param_2 != pbVar2);
  }
  return ~uVar1;
}
