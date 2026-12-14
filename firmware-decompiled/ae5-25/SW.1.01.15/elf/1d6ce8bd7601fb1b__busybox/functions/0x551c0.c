// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_000976be、FUN_0008b908、FUN_0008b8ec，操作全局量 DAT_000d9b28、DAT_000d9bc0，根据条件分支处理，包含循环遍历。
// 名称：FUN_000551c0
// 地址：0x551c0
// 组件：busybox
// 反编译器：Ghidra 12.2

int * FUN_000551c0(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  byte *pbVar3;
  int extraout_r2;
  uint uVar4;
  uint extraout_r3;
  int *piVar5;
  int *piVar6;

  pbVar3 = param_1 + -1;
  uVar4 = (uint)*param_1 << 4;
  while( true ) {
    pbVar3 = pbVar3 + 1;
    if (*pbVar3 == 0) break;
    uVar4 = uVar4 + *pbVar3;
  }
  uVar4 = (uVar4 & 0x7fff) % 0x1f;
  iVar1 = DAT_000d9b28;
  piVar2 = *(int **)(DAT_000d9b28 + uVar4 * 4);
  piVar6 = (int *)(DAT_000d9b28 + uVar4 * 4);
  while( true ) {
    piVar5 = piVar2;
    if (piVar5 == (int *)0x0) {
      piVar2 = (int *)0x0;
      if (param_2 != 0) {
        iVar1 = FUN_0008b934(param_1);
        piVar2 = (int *)FUN_000976be(iVar1 + 0x10);
        *piVar6 = (int)piVar2;
        piVar2[2] = -1;
        FUN_0008b908((int)piVar2 + 0xd,param_1);
      }
      DAT_000d9bc0 = piVar6;
      return piVar2;
    }
    iVar1 = FUN_0008b8ec((int)piVar5 + 0xd,param_1,iVar1,uVar4,param_4);
    if (iVar1 == 0) break;
    iVar1 = extraout_r2;
    uVar4 = extraout_r3;
    piVar2 = (int *)*piVar5;
    piVar6 = piVar5;
  }
  DAT_000d9bc0 = piVar6;
  return piVar5;
}
