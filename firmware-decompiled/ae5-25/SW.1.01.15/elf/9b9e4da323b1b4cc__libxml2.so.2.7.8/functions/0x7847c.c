// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076718、FUN_00077a78、xmlStrEqual、FUN_000782a6，使用字符串 "maxOccurs"，并访问全局量 LAB_000784d8，根据条件分支处理。
// 名称：FUN_0007847c
// 地址：0x7847c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0007847c(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;

  iVar2 = FUN_00076718(param_2,"maxOccurs");
  if (iVar2 != 0) {
    pbVar3 = (byte *)FUN_00077a78(param_1 + 0x50,iVar2);
    iVar4 = xmlStrEqual(pbVar3,"unbounded");
    if (iVar4 == 0) {
      pbVar1 = pbVar3;
      do {
        pbVar6 = pbVar1;
        uVar5 = (uint)(byte)(*pbVar6 - 9);
        if (0x17 < uVar5) {
          if (*pbVar6 == 0) goto LAB_000784d8;
          break;
        }
        pbVar1 = pbVar6 + 1;
      } while ((int)((0x800013U >> uVar5) << 0x1f) < 0);
      iVar4 = 0;
      while( true ) {
        if (9 < (*pbVar6 - 0x30 & 0xff)) break;
        iVar4 = iVar4 * 10 + (*pbVar6 - 0x30);
        pbVar6 = pbVar6 + 1;
      }
      pbVar6 = pbVar6 + -1;
      do {
        pbVar6 = pbVar6 + 1;
        uVar5 = (uint)(byte)(*pbVar6 - 9);
        if (0x17 < uVar5) {
          if (((*pbVar6 == 0) && (param_3 <= iVar4)) && (iVar4 <= param_4)) {
            return iVar4;
          }
          break;
        }
      } while ((int)((0x800013U >> uVar5) << 0x1f) < 0);
    }
    else if (param_4 == 0x40000000) {
      return 0x40000000;
    }
LAB_000784d8:
    FUN_000782a6(param_1,0xbdd,iVar2,0,param_5,pbVar3,0,0);
  }
  return 1;
}
