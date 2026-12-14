// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008aaa4、FUN_0008c8a4、xmlStrEqual、FUN_0008d374，使用字符串 "maxOccurs"，并访问全局量 LAB_0008d854，根据条件分支处理。
// 名称：FUN_0008d7ac
// 地址：0x8d7ac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0008d7ac(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;

  iVar1 = FUN_0008aaa4(param_2,"maxOccurs");
  if (iVar1 == 0) {
    return 1;
  }
  pbVar2 = (byte *)FUN_0008c8a4(param_1 + 0x50,iVar1);
  iVar3 = xmlStrEqual(pbVar2,"unbounded");
  if (iVar3 == 0) {
    bVar4 = *pbVar2;
    uVar5 = (uint)(byte)(bVar4 - 9);
    pbVar7 = pbVar2;
    if (uVar5 < 0x18) {
      do {
        if (-1 < (int)((0x800013U >> uVar5) << 0x1f)) goto LAB_0008d854;
        pbVar7 = pbVar7 + 1;
        bVar4 = *pbVar7;
        uVar5 = (uint)(byte)(bVar4 - 9);
      } while (uVar5 < 0x18);
    }
    if (bVar4 == 0) {
      FUN_0008d374(param_1,0xbdd,0,iVar1,0,param_5,pbVar2,0,0,0);
      return 1;
    }
LAB_0008d854:
    uVar5 = (uint)*pbVar7;
    uVar6 = uVar5 - 0x30;
    iVar3 = 0;
    if ((uVar6 & 0xff) < 10) {
      iVar3 = 0;
      do {
        pbVar7 = pbVar7 + 1;
        uVar5 = (uint)*pbVar7;
        iVar3 = iVar3 * 10 + uVar6;
        uVar6 = uVar5 - 0x30;
      } while ((uVar6 & 0xff) < 10);
    }
    while (uVar6 = uVar5 - 9 & 0xff, uVar6 < 0x18) {
      if (-1 < (int)((0x800013U >> uVar6) << 0x1f)) goto LAB_0008d7e8;
      pbVar7 = pbVar7 + 1;
      uVar5 = (uint)*pbVar7;
    }
    if (uVar5 == 0 && (param_3 <= iVar3 && iVar3 <= param_4)) {
      return iVar3;
    }
  }
  else if (param_4 == 0x40000000) {
    return 0x40000000;
  }
LAB_0008d7e8:
  FUN_0008d374(param_1,0xbdd,0,iVar1,0,param_5,pbVar2,0,0,0);
  return 1;
}
