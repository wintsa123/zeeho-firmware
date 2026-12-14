// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00050500、FUN_00050794，操作全局量 LAB_0004d780、LAB_0004d820，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004d724
// 地址：0x4d724
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004d724(undefined4 *param_1,byte *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char extraout_r1;
  char extraout_r1_00;
  char cVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;

  pbVar9 = (byte *)*param_1;
  if ((pbVar9 < param_2) && (param_3 - 2U < 0x23)) {
    uVar10 = (uint)*pbVar9;
    if ((uVar10 - 0x2b & 0xfd) == 0) {
      pbVar6 = pbVar9 + 1;
      bVar2 = uVar10 == 0x2d;
      if (param_2 == pbVar6) goto LAB_0004d780;
      iVar3 = FUN_00050500(0x7fffffff,param_3);
      FUN_00050794(0x7fffffff,param_3);
      if (param_2 <= pbVar6) {
        *param_1 = pbVar6;
        if (!bVar2) {
          return 0;
        }
        iVar4 = 0;
        goto LAB_0004d820;
      }
      uVar10 = (uint)pbVar9[1];
      pbVar9 = pbVar6;
      cVar5 = extraout_r1;
    }
    else {
      iVar3 = FUN_00050500(0x7fffffff,param_3);
      bVar2 = false;
      FUN_00050794(0x7fffffff,param_3);
      cVar5 = extraout_r1_00;
    }
    bVar1 = false;
    iVar4 = 0;
    while( true ) {
      uVar7 = uVar10 - 9 & 0xff;
      if (uVar7 < 0x18) {
        uVar7 = 0x80001bU >> uVar7 & 1;
      }
      else {
        uVar7 = 0;
      }
      if ((char)uVar10 < '\x01') {
        uVar7 = 1;
      }
      if (((uVar7 != 0) || (iVar8 = (int)(char)(&DAT_00052fb0)[uVar10], iVar8 < 0)) ||
         (param_3 <= iVar8)) break;
      if ((iVar3 < iVar4) || (cVar5 < iVar8 && iVar4 == iVar3)) {
        bVar1 = true;
      }
      else {
        iVar4 = iVar4 * param_3 + iVar8;
      }
      pbVar9 = pbVar9 + 1;
      if (param_2 <= pbVar9) break;
      uVar10 = (uint)*pbVar9;
    }
    *param_1 = pbVar9;
    if (bVar1) {
      iVar4 = 0x7fffffff;
    }
    if (bVar2) {
LAB_0004d820:
      return -iVar4;
    }
  }
  else {
LAB_0004d780:
    iVar4 = 0;
  }
  return iVar4;
}
