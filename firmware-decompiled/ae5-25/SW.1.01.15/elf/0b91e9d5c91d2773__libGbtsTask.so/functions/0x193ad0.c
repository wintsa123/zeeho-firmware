// 功能：实现 CsrBtSdUtilCombineTags：处理相关业务逻辑；调用 CsrPmemAlloc、memset、memcpy、CsrBtSdInfoCheckTag、CsrMemDup，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtSdUtilCombineTags
// 地址：0x193ad0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilCombineTags(int param_1,uint *param_2,undefined4 *param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  uint __n;
  int iVar10;

  iVar4 = __stack_chk_guard;
  uVar1 = *(ushort *)(param_1 + 0x30);
  uVar2 = *(ushort *)(param_1 + 0xd4);
  uVar9 = 0;
  uVar3 = *(ushort *)(param_1 + 0x70);
  *param_2 = 0;
  *param_3 = 0;
  if ((uint)uVar2 + (uint)uVar1 + (uint)uVar3 != 0) {
    pvVar5 = (void *)CsrPmemAlloc();
    pvVar5 = memset(pvVar5,0,(uint)*(ushort *)(param_1 + 0x70) +
                             (uint)*(ushort *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0xd4));
    __n = (uint)*(ushort *)(param_1 + 0xd4);
    memcpy(pvVar5,*(void **)(param_1 + 0xd8),__n);
    uVar8 = (uint)*(ushort *)(param_1 + 0x30);
    if (4 < uVar8) {
      do {
        iVar10 = param_1 + uVar9;
        iVar6 = CsrBtSdInfoCheckTag(__n,pvVar5,*(undefined2 *)(iVar10 + 0x34));
        if (iVar6 == 0) {
          uVar8 = CONCAT11(*(undefined1 *)(uVar9 + 1 + param_1 + 0x32),
                           *(undefined1 *)(iVar10 + 0x32)) + 2 & 0xffff;
          memcpy((void *)((int)pvVar5 + __n),(void *)(param_1 + uVar9 + 0x32),uVar8);
          __n = __n + uVar8 & 0xffff;
        }
        uVar8 = (uint)*(ushort *)(param_1 + 0x30);
        uVar9 = uVar9 + CONCAT11(*(undefined1 *)(uVar9 + 1 + param_1 + 0x32),
                                 *(undefined1 *)(iVar10 + 0x32)) + 2 & 0xffff;
      } while (uVar9 + 4 < uVar8);
    }
    uVar9 = (uint)*(ushort *)(param_1 + 0x70);
    if (4 < uVar9) {
      uVar8 = 0;
      do {
        iVar10 = param_1 + uVar8;
        iVar6 = CsrBtSdInfoCheckTag(__n,pvVar5,*(undefined2 *)(iVar10 + 0x74));
        if (iVar6 == 0) {
          uVar9 = CONCAT11(*(undefined1 *)(uVar8 + 1 + param_1 + 0x72),
                           *(undefined1 *)(iVar10 + 0x72)) + 2 & 0xffff;
          memcpy((void *)((int)pvVar5 + __n),(void *)(param_1 + uVar8 + 0x72),uVar9);
          __n = __n + uVar9 & 0xffff;
        }
        uVar9 = (uint)*(ushort *)(param_1 + 0x70);
        uVar8 = uVar8 + CONCAT11(*(undefined1 *)(uVar8 + 1 + param_1 + 0x72),
                                 *(undefined1 *)(iVar10 + 0x72)) + 2 & 0xffff;
      } while (uVar8 + 4 < uVar9);
      uVar8 = (uint)*(ushort *)(param_1 + 0x30);
    }
    pvVar7 = pvVar5;
    if (__n != uVar8 + *(ushort *)(param_1 + 0xd4) + uVar9) {
      pvVar7 = (void *)CsrMemDup(pvVar5,__n);
      CsrPmemFree(pvVar5);
    }
    *param_3 = pvVar7;
    *param_2 = __n;
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
