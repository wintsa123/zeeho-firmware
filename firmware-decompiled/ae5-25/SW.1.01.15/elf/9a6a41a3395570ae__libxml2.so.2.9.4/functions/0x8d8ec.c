// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008aaa4、FUN_0008c8a4、FUN_0008d374、SBORROW4，使用字符串 "minOccurs"，并访问全局量 LAB_0008d944，根据条件分支处理。
// 名称：FUN_0008d8ec
// 地址：0x8d8ec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0008d8ec(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  bool bVar9;

  iVar4 = FUN_0008aaa4(param_2,"minOccurs");
  if (iVar4 == 0) {
    return 1;
  }
  pbVar5 = (byte *)FUN_0008c8a4(param_1 + 0x50,iVar4);
  bVar2 = *pbVar5;
  uVar7 = (uint)(byte)(bVar2 - 9);
  pbVar8 = pbVar5;
  if (uVar7 < 0x18) {
    do {
      if (-1 < (int)((0x800013U >> uVar7) << 0x1f)) goto LAB_0008d944;
      pbVar8 = pbVar8 + 1;
      bVar2 = *pbVar8;
      uVar7 = (uint)(byte)(bVar2 - 9);
    } while (uVar7 < 0x18);
  }
  if (bVar2 == 0) {
    FUN_0008d374(param_1,0xbdd,0,iVar4,0,param_4,pbVar5,0,0,0);
    return 1;
  }
LAB_0008d944:
  bVar2 = *pbVar8;
  iVar6 = 0;
  while( true ) {
    uVar7 = (uint)bVar2;
    if (9 < (uVar7 - 0x30 & 0xff)) break;
    pbVar8 = pbVar8 + 1;
    bVar2 = *pbVar8;
    iVar6 = iVar6 * 10 + (uVar7 - 0x30);
  }
  while (uVar3 = uVar7 - 9 & 0xff, uVar3 < 0x18) {
    if (-1 < (int)((0x800013U >> uVar3) << 0x1f)) goto LAB_0008d9d0;
    pbVar8 = pbVar8 + 1;
    uVar7 = (uint)*pbVar8;
  }
  if (uVar7 == 0) {
    bVar9 = SBORROW4(param_3,-1);
    iVar1 = param_3 + 1;
    if (param_3 != -1) {
      bVar9 = SBORROW4(param_3,iVar6);
      iVar1 = param_3 - iVar6;
    }
    if (iVar1 < 0 == bVar9) {
      return iVar6;
    }
  }
LAB_0008d9d0:
  FUN_0008d374(param_1,0xbdd,0,iVar4,0,param_4,pbVar5,0,0,0);
  return 1;
}
