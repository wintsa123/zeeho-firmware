// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a663c，操作全局量 DAT_000bab28、LAB_00089a84，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00089a20
// 地址：0x89a20
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00089a20(int param_1)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = *(uint *)(param_1 + 8);
  uVar3 = *(byte *)(param_1 + 0xc) & 0xf;
  if ((*(byte *)(param_1 + 0xc) & 0xf) == 0) {
    uVar3 = 1;
  }
  if ((int)uVar4 < 1) {
    iVar2 = uVar4 + 1;
    iVar1 = iVar2;
    if (iVar2 < 0) {
      iVar1 = uVar4 + 4;
    }
    iVar1 = uVar4 * 0x16d + iVar2 / 400 + ((iVar1 >> 2) - iVar2 / 100);
    if (((uVar4 & 3) != 0) || (FUN_000a663c(uVar4,100), extraout_r1 == 0)) {
      FUN_000a663c(uVar4,400);
      iVar2 = extraout_r1_00;
joined_r0x00089acc:
      if (iVar2 != 0) {
        iVar2 = (&DAT_000bab28)[uVar3 - 1];
        goto LAB_00089a84;
      }
    }
  }
  else {
    uVar5 = uVar4 - 1;
    iVar1 = uVar5 * 0x16d + (((int)uVar5 >> 2) - (int)uVar5 / 100) + uVar5 / 400;
    if (((uVar4 & 3) != 0) || (FUN_000a663c(uVar4,100,uVar5 * 0x51eb851f), extraout_r1_01 == 0)) {
      FUN_000a663c(uVar4,400);
      iVar2 = extraout_r1_02;
      goto joined_r0x00089acc;
    }
  }
  iVar2 = (&DAT_000baaf8)[uVar3 - 1];
LAB_00089a84:
  return iVar2 + iVar1;
}
