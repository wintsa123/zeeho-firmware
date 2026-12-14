// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000830c8、FUN_0008314c、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000832ac
// 地址：0x832ac
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000832ac(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  short sVar2;
  ushort uVar3;
  short *psVar4;
  uint uVar5;
  short sVar6;
  ushort *puVar7;
  uint uVar8;
  short sVar9;
  uint uVar10;
  ushort *puVar11;
  int iVar12;
  short local_2fe;
  undefined1 auStack_2fc [120];
  short asStack_284 [60];
  ushort auStack_20c [120];
  undefined1 auStack_11c [240];
  int local_2c;

  uVar1 = param_3 >> 4;
  local_2c = __stack_chk_guard;
  puVar7 = auStack_20c;
  uVar8 = param_3 >> 2;
  local_2fe = 0;
  FUN_000830c8(param_2,param_3,param_1 + 0x2a8,param_1 + 0x2b2,puVar7,auStack_11c,puVar7,param_4);
  FUN_000830c8(puVar7,param_3 >> 1,param_1 + 0x2aa,param_1 + 0x2b4,auStack_2fc,asStack_284);
  FUN_0008314c(auStack_2fc,uVar8,0xb0,&local_2fe,param_4 + 10);
  FUN_0008314c(asStack_284,uVar8,0xb0,&local_2fe,param_4 + 8);
  FUN_000830c8(auStack_11c,param_3 >> 1,param_1 + 0x2ac,param_1 + 0x2b6,auStack_2fc,asStack_284);
  iVar12 = param_4;
  FUN_0008314c(auStack_2fc,uVar8,0xb0,&local_2fe,param_4 + 6);
  puVar11 = puVar7;
  FUN_000830c8(asStack_284,uVar8,param_1 + 0x2ae,param_1 + 0x2b8,puVar7,auStack_11c);
  FUN_0008314c(puVar7,param_3 >> 3,0x110,&local_2fe,param_4 + 4);
  FUN_000830c8(auStack_11c,param_3 >> 3,param_1 + 0x2b0,param_1 + 0x2ba,auStack_2fc,asStack_284);
  FUN_0008314c(auStack_2fc,uVar1,0x170,&local_2fe,param_4 + 2);
  if (uVar1 != 0) {
    psVar4 = asStack_284;
    puVar7 = puVar11;
    uVar8 = (uint)*(ushort *)(param_1 + 0x2c2);
    uVar10 = (uint)*(ushort *)(param_1 + 0x2c0);
    sVar9 = *(short *)(param_1 + 0x2be);
    sVar6 = *(short *)(param_1 + 700);
    while( true ) {
      sVar2 = *psVar4;
      uVar5 = (sVar9 * 0x19e7 + sVar2 * 0x19e7 + sVar6 * -0x33ce + (short)uVar10 * 0x1e4c +
               (short)uVar8 * -0x15f4 & 0x3fffffffU) >> 0xe;
      uVar3 = (ushort)uVar5;
      *puVar7 = uVar3;
      if (psVar4 + 1 == asStack_284 + uVar1) break;
      psVar4 = psVar4 + 1;
      puVar7 = puVar7 + 1;
      uVar8 = uVar10;
      uVar10 = uVar5;
      sVar9 = sVar6;
      sVar6 = sVar2;
    }
    *(short *)(param_1 + 0x2be) = sVar6;
    *(short *)(param_1 + 700) = sVar2;
    *(short *)(param_1 + 0x2c2) = (short)uVar10;
    *(ushort *)(param_1 + 0x2c0) = uVar3;
  }
  FUN_0008314c(puVar11,uVar1,0x170,&local_2fe,iVar12);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((int)local_2fe);
  }
  return;
}
