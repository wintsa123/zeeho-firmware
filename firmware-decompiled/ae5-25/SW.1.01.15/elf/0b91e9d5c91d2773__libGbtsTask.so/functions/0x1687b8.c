// 功能：实现 CsrBtAvGetCapabilitiesResHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、memcpy、FUN_001668ac、__stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvGetCapabilitiesResHandler
// 地址：0x1687b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvGetCapabilitiesResHandler(int param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  short *psVar4;
  short sVar5;
  byte bVar6;

  iVar2 = __stack_chk_guard;
  psVar4 = *(short **)(param_1 + 0x774);
  if (*psVar4 == 0x22) {
    bVar6 = 0xc;
  }
  else {
    bVar6 = 2;
  }
  if ((char)psVar4[6] == '\0') {
    sVar5 = psVar4[2] + 2;
    pbVar3 = (byte *)CsrPmemAlloc(sVar5);
    cVar1 = *(char *)((int)psVar4 + 3);
    pbVar3[1] = bVar6;
    *pbVar3 = cVar1 << 4 | 2;
    memcpy(pbVar3 + 2,*(void **)(psVar4 + 4),(uint)(ushort)psVar4[2]);
  }
  else {
    sVar5 = 3;
    pbVar3 = (byte *)CsrPmemAlloc();
    cVar1 = *(char *)((int)psVar4 + 3);
    pbVar3[1] = bVar6;
    *pbVar3 = cVar1 << 4 | 3;
    pbVar3[2] = *(byte *)(psVar4 + 6);
  }
  FUN_001668ac(param_1,(char)psVar4[1],sVar5,pbVar3);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(psVar4 + 4));
  return;
}
