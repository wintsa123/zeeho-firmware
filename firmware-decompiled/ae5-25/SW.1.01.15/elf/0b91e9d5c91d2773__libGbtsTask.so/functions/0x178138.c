// 功能：实现 CsrBtHfHsXStateCmDataIndHandler：处理相关业务逻辑；调用 CsrSchedTimerCancel、CsrBtCmDataRes_struct、CsrBtCmPutMessageDownstream、CsrPmemAlloc、memcpy，使用字符串 "HF[%d] REV:%.*s"，并访问全局量 LAB_00178290，根据条件分支处理。
// 名称：CsrBtHfHsXStateCmDataIndHandler
// 地址：0x178138
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfHsXStateCmDataIndHandler(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  void *__dest;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_32 [2];
  undefined1 auStack_30 [4];
  int local_2c;

  iVar9 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  local_2c = __stack_chk_guard;
  iVar3 = *(int *)(*(int *)(iVar9 + 0x84) + 0x14);
  if (iVar3 == 0) {
    cVar7 = *(char *)(iVar9 + 0xf);
    if (cVar7 == '\x02') goto LAB_00178290;
LAB_00178174:
    if ((cVar7 != '\x01') || (*(char *)(iVar9 + 4) == '\x01')) goto LAB_00178178;
  }
  else {
    CsrSchedTimerCancel(iVar3,auStack_32,auStack_30);
    *(undefined4 *)(*(int *)(iVar9 + 0x84) + 0x14) = 0;
    cVar7 = *(char *)(iVar9 + 0xf);
    if (cVar7 != '\x02') goto LAB_00178174;
LAB_00178290:
    if (*(char *)(iVar9 + 4) == '\0') goto LAB_00178178;
  }
  iVar8 = *(int *)(param_1 + 0x10);
  CsrBtCmDataRes_struct(*(undefined4 *)(iVar8 + 4));
  CsrBtCmPutMessageDownstream();
  iVar3 = *(int *)(iVar9 + 0x84);
  *(undefined1 *)(iVar3 + 1) = 1;
  if (*(int *)(iVar3 + 0xc) == 0) {
    __dest = *(void **)(iVar8 + 0xc);
    uVar2 = *(ushort *)(iVar8 + 8);
    *(void **)(iVar3 + 0xc) = __dest;
    *(ushort *)(iVar3 + 8) = uVar2;
  }
  else {
    uVar2 = *(ushort *)(iVar3 + 8);
    *(ushort *)(iVar3 + 8) = *(short *)(iVar8 + 8) + uVar2;
    __dest = (void *)CsrPmemAlloc();
    memcpy(__dest,*(void **)(iVar3 + 0xc),(uint)uVar2);
    memcpy((void *)((int)__dest + (uint)uVar2),*(void **)(iVar8 + 0xc),(uint)*(ushort *)(iVar8 + 8))
    ;
    CsrPmemFree(*(undefined4 *)(iVar8 + 0xc));
    CsrPmemFree(*(undefined4 *)(iVar3 + 0xc));
    uVar2 = *(ushort *)(iVar3 + 8);
    *(void **)(iVar3 + 0xc) = __dest;
  }
  uVar5 = uVar2 - 1;
  if (1 < uVar5) {
    bVar1 = *(byte *)((int)__dest + uVar5);
    if (bVar1 == 0xd || bVar1 == 10) {
LAB_0017829c:
      iVar9 = ap_is_log_enable();
      if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
        __android_log_print(4,&DAT_002fd634,"HF[%d] REV:%.*s",*(undefined4 *)(iVar8 + 4),
                            *(ushort *)(iVar3 + 8) - 4,*(int *)(iVar3 + 0xc) + 2);
      }
      CsrBtHfHandleMultipleAtCommand(param_1,*(undefined4 *)(iVar8 + 4));
      goto LAB_00178178;
    }
    if (bVar1 == 9 || (bVar1 & 0xdf) == 0) {
      pbVar6 = (byte *)(uVar5 + (int)__dest);
      do {
        if (pbVar6 == (byte *)((int)__dest + 2)) break;
        pbVar6 = pbVar6 + -1;
        bVar1 = *pbVar6;
        if (bVar1 == 0xd || bVar1 == 10) goto LAB_0017829c;
      } while (bVar1 == 9 || (bVar1 & 0xdf) == 0);
    }
  }
  if ((*(int *)(iVar9 + 0x88) != 0) && (-1 < *(int *)(param_1 + 0x3c) << 0xf)) {
    iVar3 = *(int *)(iVar9 + 0x84);
    uVar4 = CsrSchedTimerSet((uint)*(byte *)(param_1 + 100) * 1000000,CsrBtHfAtResponseTimeout,
                             *(undefined2 *)(param_1 + 0x28),param_1);
    *(undefined4 *)(iVar3 + 0x14) = uVar4;
  }
LAB_00178178:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
