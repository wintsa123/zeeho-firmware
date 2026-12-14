// 功能：实现 CsrBtAvDiscoverResHandler：处理相关业务逻辑；调用 CsrPmemAlloc、FUN_001668ac、__stack_chk_fail、CsrPmemFree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtAvDiscoverResHandler
// 地址：0x1686f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvDiscoverResHandler(int param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar2 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0x774);
  if (*(char *)(iVar7 + 0xc) == '\0') {
    iVar8 = (uint)*(byte *)(iVar7 + 4) * 2 + 2;
    pbVar3 = (byte *)CsrPmemAlloc(iVar8);
    cVar1 = *(char *)(iVar7 + 3);
    pbVar3[1] = 1;
    *pbVar3 = cVar1 << 4 | 2;
    if (*(char *)(iVar7 + 4) != '\0') {
      uVar4 = 0;
      do {
        uVar5 = uVar4 + 1;
        pbVar3[uVar4 * 2 + 2] =
             *(char *)(*(int *)(iVar7 + 8) + uVar4 * 4) << 2 |
             *(char *)(*(int *)(iVar7 + 8) + uVar4 * 4 + 1) << 1;
        iVar6 = *(int *)(iVar7 + 8) + uVar4 * 4;
        pbVar3[uVar4 * 2 + 3] = *(char *)(iVar6 + 2) << 4 | *(char *)(iVar6 + 3) << 3;
        uVar4 = uVar5;
      } while (uVar5 < *(byte *)(iVar7 + 4));
    }
  }
  else {
    iVar8 = 3;
    pbVar3 = (byte *)CsrPmemAlloc();
    cVar1 = *(char *)(iVar7 + 3);
    pbVar3[1] = 1;
    *pbVar3 = cVar1 << 4 | 3;
    pbVar3[2] = *(byte *)(iVar7 + 0xc);
  }
  FUN_001668ac(param_1,*(undefined1 *)(iVar7 + 2),iVar8,pbVar3);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar7 + 8));
  return;
}
