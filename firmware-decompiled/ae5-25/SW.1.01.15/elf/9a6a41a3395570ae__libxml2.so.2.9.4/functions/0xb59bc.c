// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_000b59bc
// 地址：0xb59bc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000b59bc(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;

  if (param_2 != 0) {
    pbVar1 = (byte *)(param_1 + -1);
    pbVar3 = pbVar1 + param_2;
    do {
      pbVar1 = pbVar1 + 1;
      param_5 = (param_5 + *pbVar1) * 0x401;
      param_5 = param_5 ^ param_5 >> 6;
    } while (pbVar3 != pbVar1);
  }
  uVar2 = (param_5 + 0x3a) * 0x401;
  uVar2 = uVar2 ^ uVar2 >> 6;
  if (param_4 != 0) {
    pbVar1 = (byte *)(param_3 + -1);
    pbVar3 = pbVar1 + param_4;
    do {
      pbVar1 = pbVar1 + 1;
      uVar2 = (uVar2 + *pbVar1) * 0x401;
      uVar2 = uVar2 ^ uVar2 >> 6;
    } while (pbVar3 != pbVar1);
  }
  return (uVar2 * 9 ^ uVar2 * 9 >> 0xb) * 0x8001;
}
