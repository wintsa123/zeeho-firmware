// 功能：对字节缓冲区做带位反转的 32 位校验，按第四个参数选择初始值或继续上次结果。
// 名称：FUN_0801ff80
// 地址：0x801ff80
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0801ff80(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;

  if (param_1 == 0) {
    return 0;
  }
  if (param_4 == 1) {
    param_3 = 0xffffffff;
  }
  else {
    param_3 = ~param_3;
  }
  uVar3 = 0;
  uVar5 = 0;
  do {
    if ((param_3 & 1) != 0) {
      uVar5 = uVar5 | 0x80000000U >> (uVar3 & 0xff);
    }
    param_3 = param_3 >> 1;
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x20);
  if (param_2 != 0) {
    pbVar6 = (byte *)(param_1 + -1);
    do {
      pbVar6 = pbVar6 + 1;
      uVar1 = (uint)*pbVar6;
      uVar4 = 7;
      uVar3 = 0;
      do {
        if ((uVar1 & 1) != 0) {
          uVar3 = uVar3 | 1 << (uVar4 & 0xff) & 0xffU;
        }
        uVar1 = uVar1 >> 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0xffffffff);
      uVar5 = uVar5 ^ uVar3 << 0x18;
      cVar2 = '\b';
      do {
        if ((int)uVar5 < 0) {
          uVar5 = uVar5 << 1 ^ 0x4c11db7;
        }
        else {
          uVar5 = uVar5 << 1;
        }
        cVar2 = cVar2 + -1;
      } while (cVar2 != '\0');
    } while ((byte *)(param_1 + param_2 + -1) != pbVar6);
  }
  uVar1 = 0;
  uVar3 = 0;
  do {
    if ((uVar5 & 1) != 0) {
      uVar3 = uVar3 | 0x80000000U >> (uVar1 & 0xff);
    }
    uVar5 = uVar5 >> 1;
    uVar1 = uVar1 + 1;
  } while (uVar1 != 0x20);
  return ~uVar3;
}
