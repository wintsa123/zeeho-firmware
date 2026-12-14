// 功能：实现 CsrBtAvCloseResHandler：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、CsrBtAvClearStreamQ、__stack_chk_fail、FUN_001668ac，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvCloseResHandler
// 地址：0x168d44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCloseResHandler(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;

  iVar3 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0x774);
  bVar1 = *(byte *)(iVar7 + 2);
  if (3 < bVar1) {
    return;
  }
  if (*(char *)(iVar7 + 4) == '\0') {
    pbVar5 = (byte *)CsrPmemAlloc(2);
    cVar2 = *(char *)(iVar7 + 3);
    pbVar5[1] = 8;
    iVar8 = param_1 + (uint)bVar1 * 0x1bc;
    *pbVar5 = cVar2 << 4 | 2;
    *(undefined4 *)(iVar8 + 400) = 10;
    pbVar4 = (byte *)CsrBtAvClearStreamQ(iVar8);
    uVar6 = 2;
  }
  else {
    pbVar4 = (byte *)CsrPmemAlloc(3);
    cVar2 = *(char *)(iVar7 + 3);
    pbVar4[1] = 8;
    uVar6 = 3;
    *pbVar4 = cVar2 << 4 | 3;
    pbVar4[2] = *(byte *)(iVar7 + 4);
    pbVar5 = pbVar4;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pbVar4,iVar3,uVar6);
  }
  FUN_001668ac(param_1,*(undefined1 *)(param_1 + (uint)*(byte *)(iVar7 + 2) * 0x1bc + 0x1b3),uVar6,
               pbVar5);
  return;
}
