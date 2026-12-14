// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cee4，操作全局量 DAT_00084640，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002df1c
// 地址：0x2df1c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

byte * FUN_0002df1c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar8 = *(int *)(param_1 + 0x88);
  iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 0x30);
  iVar7 = iVar8 + param_2;
  if (iVar5 < iVar7) {
    iVar5 = FUN_0002cee4(*(int *)(param_1 + 0xc),param_1 + 0x58,param_3,iVar5,param_4);
    if (iVar5 != 0) {
      return (byte *)0x0;
    }
    iVar8 = *(int *)(param_1 + 0x88);
    iVar7 = param_2 + iVar8;
  }
  param_3 = param_3 + 4;
  iVar5 = param_3 + param_2 * 4;
  pbVar3 = (byte *)(iVar8 * 0x14 + *(int *)(param_1 + 0x58));
  pbVar2 = pbVar3;
  do {
    bVar4 = *(byte *)(param_3 + -4);
    *pbVar2 = bVar4;
    bVar4 = (&DAT_00084640)[bVar4];
    *(int *)(pbVar2 + 4) = (int)*(char *)(param_3 + -3);
    iVar6 = (int)*(char *)(param_3 + -2);
    if (iVar6 < 1) {
      bVar4 = 0;
    }
    else {
      bVar4 = bVar4 & 1;
    }
    *(int *)(pbVar2 + 8) = iVar6;
    if (bVar4 != 0) {
      *(int *)(pbVar2 + 8) = iVar6 + iVar8;
    }
    cVar1 = *(char *)(param_3 + -1);
    param_3 = param_3 + 4;
    pbVar2[1] = 0;
    pbVar2[3] = 0;
    *(int *)(pbVar2 + 0xc) = (int)cVar1;
    pbVar2[0x10] = 0;
    pbVar2[0x11] = 0;
    pbVar2[0x12] = 0;
    pbVar2[0x13] = 0;
    pbVar2 = pbVar2 + 0x14;
  } while (iVar5 != param_3);
  *(int *)(param_1 + 0x88) = iVar7;
  return pbVar3;
}
