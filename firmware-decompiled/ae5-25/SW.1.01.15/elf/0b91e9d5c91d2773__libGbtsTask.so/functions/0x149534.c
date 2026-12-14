// 功能：实现 CsrBtHidhDataReqHandler：处理相关业务逻辑；调用 FUN_00148e78、CsrPmemAlloc、memcpy、__stack_chk_fail、CsrPmemFree，操作全局量 LAB_001496aa，根据条件分支处理，包含循环遍历。
// 名称：CsrBtHidhDataReqHandler
// 地址：0x149534
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhDataReqHandler(int param_1)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  size_t __n;
  int iVar8;
  int iVar9;

  iVar2 = __stack_chk_guard;
  iVar9 = *(int *)(param_1 + 0x24);
  uVar4 = (uint)*(byte *)(iVar9 + 2);
  if (uVar4 < 7) {
    iVar8 = param_1 + uVar4 * 0x78;
    if (*(int *)(iVar8 + 0x28) == 0x15) {
      if ((uint)*(ushort *)(iVar9 + 4) < (uint)*(ushort *)(iVar8 + 0x60)) {
        **(byte **)(iVar9 + 8) = *(byte *)(iVar9 + 3) | 0xa0;
        if ((*(char *)(iVar8 + 0x99) == '\0') || (*(code **)(param_1 + 0x20) == (code *)0x0)) {
          if (iVar2 == __stack_chk_guard) {
            FUN_00148e78(param_1 + uVar4 * 0x78 + 0x5c,*(undefined2 *)(iVar9 + 4),
                         *(undefined4 *)(iVar9 + 8));
            return;
          }
        }
        else if (iVar2 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x001495b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(param_1 + 0x20))
                    (*(undefined4 *)(iVar8 + 0x5c),*(undefined4 *)(iVar9 + 8),
                     *(undefined2 *)(iVar9 + 4));
          return;
        }
      }
      else {
        uVar6 = *(ushort *)(iVar9 + 4) - 1;
        uVar7 = uVar6 & 0xffff;
        __n = (size_t)(short)uVar6;
        if ((int)__n < 0) {
LAB_001496aa:
          if (iVar2 == __stack_chk_guard) {
            return;
          }
        }
        else {
          param_1 = uVar4 * 0x78 + param_1;
          if ((int)__n < (int)(*(ushort *)(iVar8 + 0x60) - 1)) {
            uVar4 = 1;
          }
          else {
            bVar1 = true;
            uVar4 = 1;
            do {
              pbVar3 = (byte *)CsrPmemAlloc();
              if (bVar1) {
                *pbVar3 = *(byte *)(iVar9 + 3) | 0xa0;
              }
              else {
                *pbVar3 = *(byte *)(iVar9 + 3) | 0xb0;
              }
              memcpy(pbVar3 + 1,(void *)(*(int *)(iVar9 + 8) + uVar4),*(ushort *)(iVar8 + 0x60) - 1)
              ;
              FUN_00148e78(param_1 + 0x5c,*(undefined2 *)(iVar8 + 0x60),pbVar3);
              uVar6 = (uVar7 + 1) - (uint)*(ushort *)(iVar8 + 0x60);
              iVar5 = *(ushort *)(iVar8 + 0x60) - 1;
              uVar7 = uVar6 & 0xffff;
              uVar4 = uVar4 + iVar5 & 0xffff;
              __n = (size_t)(short)uVar6;
              if ((int)__n < 0) goto LAB_001496aa;
              bVar1 = false;
            } while (iVar5 <= (int)__n);
          }
          pbVar3 = (byte *)CsrPmemAlloc(__n + 1);
          *pbVar3 = *(byte *)(iVar9 + 3) | 0xb0;
          memcpy(pbVar3 + 1,(void *)(*(int *)(iVar9 + 8) + uVar4),__n);
          if (iVar2 == __stack_chk_guard) {
            FUN_00148e78(param_1 + 0x5c,uVar7 + 1 & 0xffff,pbVar3);
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  CsrPmemFree(*(undefined4 *)(iVar9 + 8));
  return;
}
