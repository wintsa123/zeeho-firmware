// 功能：实现 CsrBtCmRfcRegisterCfmHandler：初始化、分配或创建对象并建立所需关联；调用 FUN_001b35b4、CsrPmemAlloc、CsrPmemFree、ap_is_log_enable、RfcUnregisterReqSend，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 LAB_001b39e2，根据条件分支处理。
// 名称：CsrBtCmRfcRegisterCfmHandler
// 地址：0x1b38dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcRegisterCfmHandler(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;

  iVar4 = __stack_chk_guard;
  iVar9 = *param_1;
  if (*(char *)(iVar9 + 5) != '\0') {
    cVar1 = *(char *)(iVar9 + 4);
    if ((*(char *)((int)param_1 + 0x1a6) == '\0') || (*(char *)((int)param_1 + 0x1a6) == cVar1)) {
      FUN_001b35b4((short)param_1[0x5c],cVar1,0,0xc,(short)param_1[0x69]);
      pcVar8 = (char *)param_1[0x175];
      uVar2 = *(undefined1 *)(iVar9 + 4);
      if (pcVar8 == (char *)0x0) {
        *(undefined1 *)(param_1 + 0x172) = 0x1e;
        pcVar8 = (char *)CsrPmemAlloc(0x3c);
        bVar3 = *(byte *)(param_1 + 0x172);
        param_1[0x175] = (int)pcVar8;
        if (bVar3 == 0) {
          uVar7 = 0;
        }
        else {
          pcVar5 = pcVar8;
          do {
            *pcVar5 = -1;
            pcVar6 = pcVar5 + 2;
            pcVar5[1] = '\0';
            pcVar5 = pcVar6;
          } while (pcVar6 != pcVar8 + (uint)bVar3 * 2);
          pcVar8 = (char *)param_1[0x175];
          uVar7 = 0;
        }
LAB_001b39e2:
        pcVar8[uVar7 + 1] = '\x01';
        *(undefined1 *)(param_1[0x175] + uVar7) = uVar2;
      }
      else {
        uVar10 = (uint)*(byte *)(param_1 + 0x172);
        if (uVar10 == 0) {
LAB_001b3980:
          *(char *)(param_1 + 0x172) = (char)(uVar10 + 0x1e);
          pcVar8 = (char *)CsrPmemAlloc((uVar10 + 0x1e & 0xff) << 1);
          bVar3 = *(byte *)(param_1 + 0x172);
          if (bVar3 != 0) {
            pcVar5 = pcVar8;
            do {
              *pcVar5 = -1;
              pcVar6 = pcVar5 + 2;
              pcVar5[1] = '\0';
              pcVar5 = pcVar6;
            } while (pcVar6 != pcVar8 + (uint)bVar3 * 2);
          }
          if (uVar10 != 0) {
            iVar9 = 0;
            do {
              *(undefined2 *)(pcVar8 + iVar9) = *(undefined2 *)(param_1[0x175] + iVar9);
              iVar9 = iVar9 + 2;
            } while (iVar9 != ((uVar10 - 1 & 0xff) + 1) * 2);
          }
          CsrPmemFree(param_1[0x175]);
          uVar7 = uVar10 << 1;
          param_1[0x175] = (int)pcVar8;
          goto LAB_001b39e2;
        }
        uVar7 = 0;
        if (*pcVar8 == -1) goto LAB_001b39e2;
        do {
          uVar7 = uVar7 + 1;
          if (uVar7 == uVar10) goto LAB_001b3980;
        } while (pcVar8[uVar7 * 2] != -1);
        iVar9 = (uVar7 & 0xff) * 2;
        pcVar8[iVar9 + 1] = '\x01';
        *(undefined1 *)(param_1[0x175] + iVar9) = uVar2;
      }
      *(undefined1 *)((int)param_1 + 0x1a6) = 0;
      iVar9 = ap_is_log_enable();
      goto joined_r0x001b39fa;
    }
    RfcUnregisterReqSend(cVar1);
  }
  FUN_001b35b4((short)param_1[0x5c],0xff,0x2b,10,(short)param_1[0x69]);
  *(undefined1 *)((int)param_1 + 0x1a6) = 0;
  iVar9 = ap_is_log_enable();
joined_r0x001b39fa:
  if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
    __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",0x318590,0xf9
                       );
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}
