// 功能：以十六进制格式化转储一段内存，每行 8 个字并显示递增地址。
// 名称：_DumpBuffer
// 地址：0xc0573188
// 组件：Linux
// 反编译器：Ghidra 12.2

void _DumpBuffer(undefined4 *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;

  uVar4 = param_3 >> 5;
  puVar3 = param_1;
  if (uVar4 != 0) {
    puVar3 = param_1 + uVar4 * 8;
    puVar1 = param_1;
    do {
      puVar2 = puVar1 + 8;
      gckOS_Print("%08X : %08X %08X %08X %08X %08X %08X %08X %08X",
                  ((param_2 + -0x20) - (int)param_1) + (int)puVar2,*puVar1,puVar1[1],puVar1[2],
                  puVar1[3],puVar1[4],puVar1[5],puVar1[6],puVar1[7]);
      puVar1 = puVar2;
    } while (puVar2 != puVar3);
    param_2 = param_2 + uVar4 * 0x20;
  }
  switch(param_3 & 0x1f) {
  case 4:
    gckOS_Print("%08X : %08X",param_2,*puVar3);
    return;
  case 8:
    gckOS_Print("%08X : %08X %08X",param_2,*puVar3,puVar3[1]);
    return;
  case 0xc:
    gckOS_Print("%08X : %08X %08X %08X",param_2,*puVar3,puVar3[1],puVar3[2]);
    return;
  case 0x10:
    gckOS_Print("%08X : %08X %08X %08X %08X",param_2,*puVar3,puVar3[1],puVar3[2],puVar3[3]);
    break;
  case 0x14:
    gckOS_Print("%08X : %08X %08X %08X %08X %08X",param_2,*puVar3,puVar3[1],puVar3[2],puVar3[3],
                puVar3[4]);
    return;
  case 0x18:
    gckOS_Print("%08X : %08X %08X %08X %08X %08X %08X",param_2,*puVar3,puVar3[1],puVar3[2],puVar3[3]
                ,puVar3[4],puVar3[5]);
    return;
  case 0x1c:
    gckOS_Print("%08X : %08X %08X %08X %08X %08X %08X %08X",param_2,*puVar3,puVar3[1],puVar3[2],
                puVar3[3],puVar3[4],puVar3[5],puVar3[6]);
    return;
  }
  return;
}
