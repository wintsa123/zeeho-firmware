// 功能：内部函数：作为内部辅助例程执行数据处理；调用 read_uint16、L2CA_UnknownSignalInd、read_uints、timer_cancel、CIDME_GetCidcbWithHandle，操作全局量 LAB_00274976、LAB_00274a4a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00274934
// 地址：0x274934
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00274934(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  short sVar6;
  char *pcVar7;
  short local_2e;
  int local_2c;

  puVar4 = *(undefined4 **)(param_1 + 0x30);
  sVar6 = *(short *)(param_2 + 4);
  local_2c = __stack_chk_guard;
  if (puVar4 == (undefined4 *)0x0) {
LAB_00274976:
    iVar2 = read_uint16(param_2 + 8);
    if (iVar2 == 1) {
      puVar4 = (undefined4 *)0x0;
      if (sVar6 == 8) {
LAB_00274a4a:
        sVar6 = 8;
        goto joined_r0x00274ab8;
      }
    }
    else if (iVar2 == 0) {
      puVar4 = (undefined4 *)0x0;
      iVar2 = 0;
      if (sVar6 == 6) {
LAB_00274a16:
        L2CA_UnknownSignalInd(iVar2,*param_2);
        sVar6 = 6;
        goto joined_r0x00274ab8;
      }
    }
    else {
      if (iVar2 != 2) goto LAB_00274996;
      puVar4 = (undefined4 *)0x0;
      if (sVar6 == 10) {
        read_uints(param_2 + 8,0x420a,0,&local_2e);
        goto LAB_00274a8c;
      }
    }
LAB_00274994:
    sVar6 = 0;
    goto LAB_00274996;
  }
  puVar5 = puVar4;
  if (*(char *)((int)puVar4 + 5) != *param_2) {
    while (puVar4 = (undefined4 *)*puVar5, puVar4 != (undefined4 *)0x0) {
      if (*param_2 == *(char *)((int)puVar4 + 5)) goto LAB_002749aa;
      puVar5 = puVar4;
    }
    goto LAB_00274976;
  }
  puVar5 = (undefined4 *)(param_1 + 0x30);
LAB_002749aa:
  pcVar7 = param_2 + 8;
  *puVar5 = *puVar4;
  timer_cancel(puVar4 + 3);
  iVar2 = CIDME_GetCidcbWithHandle(param_1,*(undefined2 *)(puVar4 + 4));
  cVar1 = *(char *)(puVar4 + 1);
  iVar3 = read_uint16(pcVar7);
  if (iVar3 == 1) {
    if (sVar6 == 8) {
      if (iVar2 != 0) {
        read_uints(pcVar7,0x4209,&local_2e);
        L2CA_MtuViolationInd(iVar2,*param_2,local_2e);
      }
      goto LAB_00274a4a;
    }
LAB_002749e6:
    if (puVar4 != (undefined4 *)0x0) {
LAB_002749ea:
      SIGH_SignalSend(param_1,puVar4);
      sVar6 = 0;
      goto LAB_00274996;
    }
    goto LAB_00274994;
  }
  if (iVar3 == 0) {
    if (sVar6 != 6) goto LAB_002749e6;
    if ((cVar1 != '\x04' || iVar2 == 0) || (*(int *)(iVar2 + 0x1c) == 0)) goto LAB_00274a16;
    timer_cancel(iVar2 + 0x1c);
    timer_start(iVar2 + 0x1c,&DAT_001e8480,CID_ConfigTimeout,0,iVar2);
joined_r0x00274ab8:
    if (puVar4 == (undefined4 *)0x0) goto LAB_00274996;
  }
  else {
    if (iVar3 == 2) {
      if (sVar6 != 10) goto LAB_002749e6;
      read_uints(pcVar7,0x420a,0,&local_2e);
      if ((puVar4 != (undefined4 *)0x0 && iVar2 != 0) && (*(short *)(puVar4 + 4) == local_2e)) {
        CID_InvalidCid(iVar2);
      }
LAB_00274a8c:
      sVar6 = 10;
      goto joined_r0x00274ab8;
    }
    if (sVar6 == 0) goto LAB_002749ea;
  }
  FUN_00273d50(puVar4);
LAB_00274996:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar6);
  }
  return;
}
