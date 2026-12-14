// 功能：实现 CsrBtAvSecurityResHandler：处理相关业务逻辑；调用 CsrPmemAlloc、memcpy、CsrPmemFree、__stack_chk_fail、FUN_001668ac，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvSecurityResHandler
// 地址：0x169068
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvSecurityResHandler(int param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  short sVar5;

  iVar2 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x774);
  if (3 < *(byte *)(iVar4 + 2)) {
    return;
  }
  if (*(char *)(iVar4 + 0xc) == '\0') {
    sVar5 = *(short *)(iVar4 + 4) + 2;
    pbVar3 = (byte *)CsrPmemAlloc(sVar5);
    cVar1 = *(char *)(iVar4 + 3);
    pbVar3[1] = 0xb;
    *pbVar3 = cVar1 << 4 | 2;
    memcpy(pbVar3 + 2,*(void **)(iVar4 + 8),(uint)*(ushort *)(iVar4 + 4));
    CsrPmemFree(*(undefined4 *)(iVar4 + 8));
  }
  else {
    sVar5 = 3;
    pbVar3 = (byte *)CsrPmemAlloc();
    cVar1 = *(char *)(iVar4 + 3);
    pbVar3[1] = 0xb;
    *pbVar3 = cVar1 << 4 | 3;
    pbVar3[2] = *(byte *)(iVar4 + 0xc);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_001668ac(param_1,*(undefined1 *)(param_1 + (uint)*(byte *)(iVar4 + 2) * 0x1bc + 0x1b3),sVar5,
               pbVar3);
  return;
}
