// 功能：功能未能确认；可见对 CsrPmemAlloc、__aeabi_idiv 的调用。
// 名称：FUN_001668ac
// 地址：0x1668ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001668ac(int param_1,int param_2,uint param_3,byte *param_4)

{
  int iVar1;
  char cVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar5 = param_1 + param_2 * 0x38;
  if (*(int *)(iVar5 + 0x6f8) == 3) {
    param_1 = param_1 + param_2 * 0x38 + 0x6f0;
    if (param_3 <= *(ushort *)(iVar5 + 0x718)) {
      FUN_00166844(param_1,param_3,param_4);
      return;
    }
    if (param_3 != 0) {
      pbVar3 = (byte *)CsrPmemAlloc();
      *pbVar3 = *param_4 & 0xf3 | 4;
      cVar2 = __aeabi_idiv(param_3,*(ushort *)(iVar5 + 0x718) - 1);
      pbVar3[1] = cVar2 + 1;
      memcpy(pbVar3 + 2,param_4 + 1,*(ushort *)(iVar5 + 0x718) - 2);
      uVar4 = (uint)*(ushort *)(iVar5 + 0x718);
      iVar6 = uVar4 - 1;
      param_3 = param_3 + (1 - uVar4);
      while( true ) {
        param_3 = param_3 & 0xffff;
        FUN_00166844(param_1,uVar4,pbVar3);
        if (param_3 == 0) break;
        if (param_3 < *(ushort *)(iVar5 + 0x718)) {
          pbVar3 = (byte *)CsrPmemAlloc(param_3 + 1);
          *pbVar3 = *param_4 | 0xc;
          memcpy(pbVar3 + 1,param_4 + iVar6,param_3);
          FUN_00166844(param_1,param_3 + 1 & 0xffff,pbVar3);
          break;
        }
        pbVar3 = (byte *)CsrPmemAlloc();
        *pbVar3 = *param_4 & 0xf3 | 8;
        memcpy(pbVar3 + 1,param_4 + iVar6,*(ushort *)(iVar5 + 0x718) - 1);
        uVar4 = (uint)*(ushort *)(iVar5 + 0x718);
        param_3 = param_3 + (1 - uVar4);
        iVar6 = iVar6 + (uVar4 - 1 & 0xffff);
      }
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_4);
  return;
}
