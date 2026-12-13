// 功能：功能未能确认；可见循环处理逻辑。
// 名称：calcLevels
// 地址：0x14fc64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void calcLevels(int param_1)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;

  iVar1 = __stack_chk_guard;
  pbVar5 = *(byte **)(param_1 + 0x10);
  uVar4 = (ushort)*pbVar5;
  if (uVar4 != 0) {
    uVar3 = (ushort)pbVar5[2];
    uVar8 = 0;
    do {
      if (uVar3 != 0) {
        uVar4 = 0;
        iVar7 = *(int *)(*(int *)(param_1 + 0xc) + (short)uVar8 * 4);
        iVar6 = *(int *)(*(int *)(param_1 + 8) + (short)uVar8 * 4);
        do {
          iVar2 = (int)(short)uVar4;
          uVar4 = uVar4 + 1 & 0xff;
          *(short *)(iVar7 + iVar2 * 2) = (short)(1 << (*(ushort *)(iVar6 + iVar2 * 2) & 0xff)) + -1
          ;
          uVar3 = (ushort)pbVar5[2];
        } while (uVar4 < uVar3);
        uVar4 = (ushort)*pbVar5;
      }
      uVar8 = uVar8 + 1 & 0xff;
    } while (uVar8 < uVar4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
