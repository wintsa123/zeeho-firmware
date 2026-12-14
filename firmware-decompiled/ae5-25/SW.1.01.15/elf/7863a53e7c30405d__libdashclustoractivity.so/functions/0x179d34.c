// 功能：写入 Micro QR 格式信息：用 MQRspec_getFormatInfo 取值，先沿列写 8 位、再沿行写 7 位到矩阵保留位置。
// 名称：FUN_00179d34
// 地址：0x179d34
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00179d34(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;

  uVar2 = MQRspec_getFormatInfo(param_4,param_1,param_5,param_4,param_4);
  iVar4 = 8;
  iVar3 = param_3;
  do {
    iVar3 = iVar3 + param_2;
    iVar4 = iVar4 + -1;
    bVar1 = (byte)uVar2;
    uVar2 = uVar2 >> 1;
    *(byte *)(iVar3 + 8) = bVar1 & 1 | 0x84;
  } while (iVar4 != 0);
  pbVar5 = (byte *)(param_2 * 8 + 7 + param_3);
  do {
    bVar1 = (byte)uVar2;
    uVar2 = uVar2 >> 1;
    pbVar6 = pbVar5 + -1;
    *pbVar5 = bVar1 & 1 | 0x84;
    pbVar5 = pbVar6;
  } while ((byte *)(param_2 * 8 + param_3) != pbVar6);
  return;
}
