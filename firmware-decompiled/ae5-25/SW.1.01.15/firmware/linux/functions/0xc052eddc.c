// 功能：功能未能确认；可见对 SBORROW4、disableIRQinterrupts 的调用。
// 名称：idr_destroy
// 地址：0xc052eddc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void idr_destroy(int *param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  byte in_Q;
  uint in_cpsr;
  int iStack_3c;
  int aiStack_38 [5];

  iVar3 = param_1[1];
  param_1[1] = 0;
  uVar7 = param_1[2] * 8;
  iStack_3c = iVar3;
  uVar4 = uVar7;
  if (0x1e < (int)uVar7) {
    uVar4 = 0x1f;
  }
  iVar8 = 1 << (uVar4 & 0xff);
  bVar12 = iVar8 != 0;
  bVar13 = SBORROW4(iVar8,1);
  uVar4 = iVar8 - 1;
  if ((int)uVar4 < 0) {
LAB_c052ee84:
    bVar10 = true;
    bVar11 = false;
    param_1[2] = 0;
    if (param_1[4] != 0) {
      do {
        bVar1 = bVar11 << 4 | bVar10 << 3 | bVar12 << 2 | bVar13 << 1 | in_Q;
        disableIRQinterrupts();
        iVar3 = param_1[5];
        if (iVar3 != 0) {
          param_1[5] = *(int *)(iVar3 + 8);
          param_1[4] = param_1[4] + -1;
          *(undefined4 *)(iVar3 + 8) = 0;
        }
        uVar4 = in_cpsr & 0xffffff00;
        in_Q = (in_cpsr >> 0x1b & 1) != 0;
        kmem_cache_free(_DAT_c08480b8,iVar3,(uint)bVar1 << 0x1b);
        bVar11 = param_1[4] < 0;
        bVar10 = param_1[4] == 0;
        bVar12 = true;
        bVar13 = false;
        in_cpsr = uVar4;
      } while (!bVar10);
    }
    return;
  }
  piVar2 = &iStack_3c;
  uVar5 = 0;
  do {
    bVar12 = iVar3 != 0;
    iVar8 = 0;
    if (bVar12) {
      iVar8 = uVar7 - 8;
    }
    uVar6 = uVar7;
    if ((bVar12 && uVar7 != 8) && iVar8 < 0 == (bVar12 && SBORROW4(uVar7,8))) {
      do {
        uVar7 = uVar6 - 8;
        iVar3 = *(int *)(iVar3 + (((int)uVar5 >> (uVar7 & 0xff) & 0xffU) + 2) * 4);
        bVar12 = iVar3 != 0;
        iVar8 = 0;
        if (bVar12) {
          iVar8 = uVar6 - 0x10;
        }
        piVar2 = piVar2 + 1;
        *piVar2 = iVar3;
        uVar6 = uVar7;
      } while ((bVar12 && uVar7 != 8) && iVar8 < 0 == (bVar12 && SBORROW4(uVar7,8)));
    }
    uVar6 = (1 << (uVar7 & 0xff)) + uVar5;
    iVar3 = 0x20 - LZCOUNT(uVar6 ^ uVar5);
    while (piVar9 = piVar2, (int)uVar7 < iVar3) {
      while( true ) {
        piVar2 = piVar9 + -1;
        iVar8 = *piVar9;
        uVar7 = uVar7 + 8;
        if (iVar8 == 0) break;
        if (iVar8 == *param_1) {
          *param_1 = 0;
        }
        call_rcu_sched(iVar8 + 0x40c,0xc052edc9);
        piVar9 = piVar2;
        if (iVar3 <= (int)uVar7) goto LAB_c052ee74;
      }
    }
LAB_c052ee74:
    bVar11 = (int)uVar6 < 0;
    bVar13 = !bVar11 && SBORROW4(uVar4,uVar6);
    bVar12 = bVar11 || uVar6 <= uVar4;
    if (bVar11 || (int)uVar4 < (int)uVar6) goto LAB_c052ee84;
    iVar3 = *piVar2;
    uVar5 = uVar6;
  } while( true );
}
