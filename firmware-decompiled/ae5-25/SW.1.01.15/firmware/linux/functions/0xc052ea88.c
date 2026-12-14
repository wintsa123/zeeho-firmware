// 功能：遍历 IDR 中所有已分配条目并调用回调，遇非零返回值提前停止
// 名称：idr_for_each
// 地址：0xc052ea88
// 组件：Linux
// 反编译器：Ghidra 12.2

int idr_for_each(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iStack_34;
  int aiStack_30 [4];

  iVar1 = *(int *)(param_1 + 4);
  uVar3 = *(int *)(param_1 + 8) * 8;
  uVar5 = uVar3;
  if (0x1e < (int)uVar3) {
    uVar5 = 0x1f;
  }
  iVar6 = (1 << (uVar5 & 0xff)) + -1;
  if (-1 < iVar6) {
    piVar4 = &iStack_34;
    uVar5 = 0;
    iStack_34 = iVar1;
    while( true ) {
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = uVar3;
      }
      if ((iVar1 != 0 && uVar3 != 0) && -1 < (int)uVar2) {
        do {
          uVar3 = uVar3 - 8;
          iVar1 = *(int *)(iVar1 + (((int)uVar5 >> (uVar3 & 0xff) & 0xffU) + 2) * 4);
          uVar2 = 0;
          if (iVar1 != 0) {
            uVar2 = uVar3;
          }
          piVar4 = piVar4 + 1;
          *piVar4 = iVar1;
        } while ((iVar1 != 0 && uVar3 != 0) && -1 < (int)uVar2);
      }
      if ((iVar1 != 0) && (iVar1 = (*param_2)(uVar5,iVar1,param_3), iVar1 != 0)) {
        return iVar1;
      }
      uVar5 = uVar5 + (1 << (uVar3 & 0xff));
      for (; (int)uVar3 < 0x20 - LZCOUNT(uVar5); uVar3 = uVar3 + 8) {
        piVar4 = piVar4 + -1;
      }
      uVar2 = ~uVar5 >> 0x1f;
      if (iVar6 < (int)uVar5) {
        uVar2 = 0;
      }
      if (uVar2 == 0) break;
      iVar1 = *piVar4;
    }
  }
  return 0;
}
