// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrBtPbApplicationHeaderLen、strlen、CsrPmemAlloc、memset、CsrBtPbPutHeaderParam，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001518a4
// 地址：0x1518a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001518a4(int param_1,undefined4 *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  size_t sVar3;
  uint uVar4;
  void *__s;
  undefined1 *puVar5;
  int iVar6;
  byte bVar7;
  char *pcVar8;
  byte *pbVar9;
  undefined4 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x59) == '\0') {
    param_3 = param_3 & 0xfffffffd;
  }
  if ((*(char **)(param_1 + 0x5c) == (char *)0x0) || (**(char **)(param_1 + 0x5c) == '\0')) {
    param_3 = param_3 & 0xfffffff3;
  }
  else if (*(char *)(param_1 + 0x60) == '\0') {
    param_3 = param_3 & 0xfffffff7;
  }
  if (*(short *)(param_1 + 0x62) == -1) {
    param_3 = param_3 & 0xffffffef;
  }
  if (*(short *)(param_1 + 100) == 0) {
    param_3 = param_3 & 0xffffffdf;
  }
  pbVar9 = *(byte **)(param_1 + 0x50);
  if ((pbVar9 == (byte *)0x0) ||
     ((((bVar7 = *pbVar9, bVar7 == 0 && (pbVar9[1] == 0)) && (pbVar9[2] == 0)) && (pbVar9[3] == 0)))
     ) {
    param_3 = param_3 & 0xffffffbf;
  }
  else {
    if (*(char *)(param_1 + 0x66) == '\x01') {
      bVar7 = bVar7 | 0x87;
    }
    else {
      bVar7 = bVar7 | 0x85;
    }
    *pbVar9 = bVar7;
  }
  if (*(char *)(param_1 + 0x66) == '\0') {
    param_3 = param_3 & 0xffffff7f;
  }
  if (((*(int *)(param_1 + 0xc) << 0x1b < 0) &&
      (pcVar8 = *(char **)(param_1 + 0x54), pcVar8 != (char *)0x0)) &&
     (((*pcVar8 != '\0' || ((pcVar8[1] != '\0' || (pcVar8[2] != '\0')))) || (pcVar8[3] != '\0')))) {
    cVar1 = *(char *)(param_1 + 0x67);
    if (*(char *)(param_1 + 0x58) != '\x01') {
      param_3 = param_3 & 0xffffbfff;
    }
  }
  else {
    cVar1 = *(char *)(param_1 + 0x67);
    param_3 = param_3 & 0xffffafff;
  }
  if (((cVar1 != '\x01') || (-1 < *(int *)(param_1 + 0xc) << 0x1a)) ||
     (1 < (*(ushort *)(param_1 + 0x18) >> 8) - 4)) {
    param_3 = param_3 & 0xffff7fff;
  }
  uVar2 = CsrBtPbApplicationHeaderLen(param_3);
  if ((param_3 & 4) != 0) {
    uVar4 = 0;
    if (*(char **)(param_1 + 0x5c) != (char *)0x0) {
      sVar3 = strlen(*(char **)(param_1 + 0x5c));
      uVar4 = 0;
      if ((sVar3 & 0xffff) != 0) {
        uVar4 = (sVar3 & 0xffff) + 3 & 0xffff;
      }
    }
    uVar2 = uVar2 + uVar4 & 0xffff;
  }
  __s = (void *)CsrPmemAlloc(uVar2 + 1);
  puVar5 = memset(__s,0,uVar2 + 1);
  *param_2 = puVar5;
  *puVar5 = 0x4c;
  if ((int)(param_3 << 0x1e) < 0) {
    iVar6 = CsrBtPbPutHeaderParam(puVar5 + 3,1,param_1 + 0x59);
    uVar2 = iVar6 + 3U & 0xffff;
  }
  else {
    uVar2 = 3;
  }
  if ((param_3 & 4) != 0) {
    iVar6 = CsrBtPbPutHeaderParam(puVar5 + uVar2,2,*(undefined4 *)(param_1 + 0x5c));
    uVar2 = iVar6 + uVar2 & 0xffff;
    if ((int)(param_3 << 0x1c) < 0) {
      iVar6 = CsrBtPbPutHeaderParam(puVar5 + uVar2,3,param_1 + 0x60);
      uVar2 = iVar6 + uVar2 & 0xffff;
    }
  }
  if ((int)(param_3 << 0x1b) < 0) {
    iVar6 = CsrBtPbPutHeaderParam(puVar5 + uVar2,4,param_1 + 0x62);
    uVar2 = iVar6 + uVar2 & 0xffff;
  }
  if ((int)(param_3 << 0x1a) < 0) {
    iVar6 = CsrBtPbPutHeaderParam(puVar5 + uVar2,5,param_1 + 100);
    uVar2 = iVar6 + uVar2 & 0xffff;
  }
  if ((int)(param_3 << 0x19) < 0) {
    FUN_00151858(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0xc));
    iVar6 = CsrBtPbPutHeaderParam(puVar5 + uVar2,6,*(undefined4 *)(param_1 + 0x50));
    uVar2 = iVar6 + uVar2 & 0xffff;
  }
  if ((int)(param_3 << 0x18) < 0) {
    iVar6 = CsrBtPbPutHeaderParam(puVar5 + uVar2,7,param_1 + 0x66);
    uVar2 = iVar6 + uVar2 & 0xffff;
  }
  if ((int)(param_3 << 0x13) < 0) {
    FUN_00151858(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0xc));
    iVar6 = CsrBtPbPutHeaderParam(puVar5 + uVar2,0xc,*(undefined4 *)(param_1 + 0x54));
    uVar2 = iVar6 + uVar2 & 0xffff;
    if ((int)(param_3 << 0x11) < 0) {
      iVar6 = CsrBtPbPutHeaderParam(puVar5 + uVar2,0xe,param_1 + 0x58);
      uVar2 = iVar6 + uVar2 & 0xffff;
    }
  }
  if ((int)(param_3 << 0x10) < 0) {
    iVar6 = CsrBtPbPutHeaderParam(puVar5 + uVar2,0xf,param_1 + 0x67);
    uVar2 = iVar6 + uVar2 & 0xffff;
  }
  if ((int)(param_3 << 0xf) < 0) {
    local_28 = 0x3ff;
    iVar6 = CsrBtPbPutHeaderParam(puVar5 + uVar2,0x10,&local_28);
    uVar2 = iVar6 + uVar2 & 0xffff;
  }
  puVar5[2] = (char)uVar2;
  puVar5[1] = (char)(uVar2 >> 8);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
