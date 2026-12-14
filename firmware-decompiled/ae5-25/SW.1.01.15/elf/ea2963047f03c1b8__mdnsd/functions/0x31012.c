// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030fde，操作全局量 DAT_00041dcf、DAT_0004c235，根据条件分支处理，包含循环遍历。
// 名称：FUN_00031012
// 地址：0x31012
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00031012(byte *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;

  pbVar1 = (byte *)0x0;
  pbVar2 = (byte *)0x0;
  pbVar6 = (byte *)0x0;
  pbVar7 = (byte *)0x0;
  pbVar8 = (byte *)0x0;
  for (; pbVar5 = pbVar2, pbVar3 = pbVar1, *param_1 != 0; param_1 = param_1 + *param_1 + 1) {
    pbVar1 = param_1;
    pbVar2 = pbVar6;
    pbVar6 = pbVar3;
    pbVar7 = pbVar8;
    pbVar8 = pbVar5;
  }
  if (((pbVar3 == (byte *)0x0) || (iVar4 = FUN_00030fde(pbVar3,&DAT_00041dcf), iVar4 == 0)) &&
     ((pbVar8 == (byte *)0x0 || (iVar4 = FUN_00030fde(pbVar8,&DAT_0004c235), iVar4 == 0)))) {
    if (pbVar7 == (byte *)0x0) {
      return 0;
    }
    iVar4 = FUN_00030fde(pbVar7,&DAT_0004c24b);
    if (((iVar4 == 0) && (iVar4 = FUN_00030fde(pbVar7,&DAT_0004c25b), iVar4 == 0)) &&
       (iVar4 = FUN_00030fde(pbVar7,&DAT_0004c26b), iVar4 == 0)) {
      iVar4 = FUN_00030fde(pbVar7,&DAT_0004c27b);
      if (iVar4 == 0) {
        return 0;
      }
      return 1;
    }
  }
  return 1;
}
