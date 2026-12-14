// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cfe0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004e658
// 地址：0x4e658
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e658(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;

  iVar4 = *(int *)(param_1 + 0x2c);
  iVar5 = -*(int *)(param_2 + 0x48) >> (*(uint *)(iVar4 + 0x1c) & 0xff);
  iVar7 = -*(int *)(param_2 + 0x44) >> (*(uint *)(iVar4 + 0x18) & 0xff);
  iVar6 = param_3 * -iVar5;
  iVar1 = FUN_0007cfe0(iVar6,param_4,param_3,*(uint *)(iVar4 + 0x18),param_4);
  iVar5 = FUN_0007cfe0(iVar6 - iVar5,param_4);
  piVar8 = (int *)(param_2 + 4);
  piVar9 = (int *)(param_2 + 0x24);
  do {
    if ((iVar1 < iVar5) && (iVar7 < 0)) {
      iVar6 = iVar1;
      do {
        iVar2 = 0;
        pbVar3 = (byte *)(*piVar9 * iVar6 + *piVar8);
        do {
          iVar2 = iVar2 + 1;
          *pbVar3 = (byte)(*(int *)(iVar4 + 8) * (*pbVar3 - 0x80) + 0x807ff7 >> 0x10);
          pbVar3 = pbVar3 + 1;
        } while (-iVar2 != iVar7 && iVar2 <= -iVar7);
        iVar6 = iVar6 + 1;
      } while (iVar5 != iVar6);
    }
    piVar8 = piVar8 + 1;
    piVar9 = piVar9 + 1;
  } while ((int *)(param_2 + 0xc) != piVar8);
  return 0;
}
