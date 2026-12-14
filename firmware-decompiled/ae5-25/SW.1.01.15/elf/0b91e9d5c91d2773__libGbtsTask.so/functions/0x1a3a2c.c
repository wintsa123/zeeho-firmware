// 功能：实现 CsrBtCmSetEventFilterBdaddrReqHandler：设置、写入或发送数据；调用 __stack_chk_fail、CsrPmemAlloc、memset、FUN_001a37e4、CsrBtCmDmLocalQueueHandler，操作全局量 LAB_001a38e8，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmSetEventFilterBdaddrReqHandler
// 地址：0x1a3a2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSetEventFilterBdaddrReqHandler(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  char *__s1;
  undefined2 *puVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;

  puVar7 = (undefined2 *)*param_1;
  uVar1 = puVar7[1];
  *(undefined2 *)(param_1 + 0x1f) = *puVar7;
  *(undefined2 *)(param_1 + 4) = uVar1;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  *(undefined1 *)((int)param_1 + 0x86) = 0;
  *(undefined1 *)((int)param_1 + 0x87) = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(undefined1 *)((int)param_1 + 0x89) = 0;
  *(undefined1 *)((int)param_1 + 0x8a) = 0;
  *(undefined1 *)((int)param_1 + 0x8b) = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  *(undefined1 *)((int)param_1 + 0x8e) = 0;
  *(undefined1 *)((int)param_1 + 0x8f) = 0;
  iVar4 = __stack_chk_guard;
  if (*(char *)(puVar7 + 2) == '\0') {
    *(undefined1 *)(param_1 + 0x20) = 2;
    uVar6 = *(undefined4 *)(puVar7 + 6);
    param_1[0x21] = *(undefined4 *)(puVar7 + 4);
    param_1[0x22] = uVar6;
    *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)((int)puVar7 + 5);
  }
  else {
    *(undefined1 *)(param_1 + 0x20) = 1;
    uVar6 = *(undefined4 *)(puVar7 + 6);
    param_1[0x21] = *(undefined4 *)(puVar7 + 4);
    param_1[0x22] = uVar6;
  }
  iVar2 = __stack_chk_guard;
  *(undefined1 *)((int)param_1 + 0x81) = 2;
  iVar3 = __stack_chk_guard;
  if (iVar4 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (param_1[0x24] == 0) {
    *(undefined1 *)((int)param_1 + 0x7e) = 5;
    pvVar5 = (void *)CsrPmemAlloc(0x50);
    pvVar5 = memset(pvVar5,0,(uint)*(byte *)((int)param_1 + 0x7e) << 4);
    param_1[0x24] = pvVar5;
  }
  uVar9 = (uint)*(byte *)((int)param_1 + 0x7e);
  if (uVar9 == 0) {
LAB_001a38e8:
    FUN_001a37e4(*(undefined2 *)(param_1 + 4),8,0xc,*(undefined2 *)(param_1 + 0x1f));
    CsrBtCmDmLocalQueueHandler();
joined_r0x001a3932:
    if (iVar3 == __stack_chk_guard) {
      memset(param_1 + 0x20,0,0x10);
      return;
    }
  }
  else {
    pcVar10 = (char *)param_1[0x24];
    uVar8 = 0;
    __s1 = pcVar10;
    do {
      iVar4 = memcmp(__s1,param_1 + 0x20,0x10);
      if (iVar4 == 0) {
        if (*(short *)(param_1 + 0x1f) != 0x2a) {
          FUN_001a37e4(*(undefined2 *)(param_1 + 4),0,0xc);
          CsrBtCmDmLocalQueueHandler();
          goto joined_r0x001a3932;
        }
        break;
      }
      uVar8 = uVar8 + 1;
      __s1 = __s1 + 0x10;
    } while (uVar9 != uVar8);
    if (*pcVar10 != '\0') {
      uVar8 = 0;
      do {
        uVar8 = uVar8 + 1;
        if (uVar8 == uVar9) goto LAB_001a38e8;
        pcVar10 = pcVar10 + 0x10;
      } while (*pcVar10 != '\0');
    }
    if (iVar3 == __stack_chk_guard) {
      dm_hci_set_event_filter
                (*(undefined1 *)(param_1 + 0x20),*(undefined1 *)((int)param_1 + 0x81),param_1 + 0x21
                 ,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
