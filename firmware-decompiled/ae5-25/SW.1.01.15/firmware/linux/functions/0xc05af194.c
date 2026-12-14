// 功能：默认坏块标记实现：定位坏块页并把坏块标记（0x00）写入 OOB，必要时先擦除该块。
// 名称：nand_default_block_markbad
// 地址：0xc05af194
// 组件：Linux
// 反编译器：Ghidra 12.2

int nand_default_block_markbad(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined2 uStack_3a;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  uint uStack_24;
  undefined2 *puStack_1c;

  uStack_3a = 0;
  __memzero(&uStack_38,0x20);
  uStack_24 = *(uint *)(param_1 + 0x2d4);
  if (*(int *)(param_1 + 0x294) << 0x1e < 0) {
    uStack_24 = uStack_24 & 0xfffffffe;
    uStack_34 = 2;
  }
  else {
    uStack_34 = 1;
  }
  puStack_1c = &uStack_3a;
  uStack_38 = 0;
  if (*(int *)(param_1 + 0x298) << 0xf < 0) {
    uVar4 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14);
    bVar5 = CARRY4(param_3,uVar4);
    param_3 = param_3 + uVar4;
    param_4 = param_4 + (uint)bVar5;
  }
  uStack_2c = uStack_34;
  iVar1 = nand_do_write_oob(param_1,puStack_1c,param_3,param_4,&uStack_38);
  uVar4 = 0;
  while( true ) {
    uVar3 = *(uint *)(param_1 + 0x14);
    bVar5 = CARRY4(param_3,uVar3);
    param_3 = param_3 + uVar3;
    param_4 = param_4 + (uint)bVar5;
    if (((uVar4 ^ 1) & *(uint *)(param_1 + 0x298) >> 0xf) == 0) break;
    iVar2 = nand_do_write_oob(param_1,uVar3,param_3,param_4,&uStack_38);
    uVar4 = 1;
    if (iVar1 == 0) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}
