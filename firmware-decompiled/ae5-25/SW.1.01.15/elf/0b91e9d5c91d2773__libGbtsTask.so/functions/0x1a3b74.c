// 功能：实现 CsrBtCmClearEventFilterReqHandler：清理、释放相关资源或注销对象；调用 memset、FUN_001a37e4、CsrBtCmDmLocalQueueHandler、__stack_chk_fail、CsrPmemAlloc，操作全局量 LAB_001a3c4c、LAB_001a3bdc，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmClearEventFilterReqHandler
// 地址：0x1a3b74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmClearEventFilterReqHandler(undefined4 *param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  char *__s1;
  undefined2 *puVar8;
  uint uVar9;
  char *pcVar10;

  iVar5 = __stack_chk_guard;
  puVar8 = (undefined2 *)*param_1;
  uVar3 = *puVar8;
  uVar2 = puVar8[1];
  *(undefined2 *)(param_1 + 0x1f) = uVar3;
  *(undefined2 *)(param_1 + 4) = uVar2;
  memset(param_1 + 0x20,0,0x10);
  cVar1 = *(char *)(puVar8 + 2);
  if (cVar1 == '\x01') {
    uVar7 = (uint)*(byte *)((int)param_1 + 0x7e);
    uVar9 = 0;
    if (uVar7 != 0) {
      do {
        while (*(char *)(param_1[0x24] + uVar9 * 0x10) != '\x01') {
          uVar9 = uVar9 + 1;
          if (uVar7 <= uVar9) goto LAB_001a3c4c;
        }
        memset((void *)(param_1[0x24] + uVar9 * 0x10),0,0x10);
        uVar7 = (uint)*(byte *)((int)param_1 + 0x7e);
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar7);
    }
LAB_001a3c4c:
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  else if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x20) = 0;
    memset((void *)param_1[0x24],0,(uint)*(byte *)((int)param_1 + 0x7e) << 4);
  }
  else if (cVar1 == '\x02') {
    uVar7 = (uint)*(byte *)((int)param_1 + 0x7e);
    uVar9 = 0;
    if (uVar7 != 0) {
      do {
        while (*(char *)(param_1[0x24] + uVar9 * 0x10) != '\x02') {
          uVar9 = uVar9 + 1;
          if (uVar7 <= uVar9) goto LAB_001a3bdc;
        }
        memset((void *)(param_1[0x24] + uVar9 * 0x10),0,0x10);
        uVar7 = (uint)*(byte *)((int)param_1 + 0x7e);
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar7);
    }
LAB_001a3bdc:
    *(undefined1 *)(param_1 + 0x20) = 2;
  }
  else {
    FUN_001a37e4(uVar2,7,0xc,uVar3);
    CsrBtCmDmLocalQueueHandler();
  }
  iVar4 = __stack_chk_guard;
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (param_1[0x24] == 0) {
    *(undefined1 *)((int)param_1 + 0x7e) = 5;
    pvVar6 = (void *)CsrPmemAlloc(0x50);
    pvVar6 = memset(pvVar6,0,(uint)*(byte *)((int)param_1 + 0x7e) << 4);
    param_1[0x24] = pvVar6;
  }
  uVar7 = (uint)*(byte *)((int)param_1 + 0x7e);
  if (uVar7 == 0) {
LAB_001a38e8:
    FUN_001a37e4(*(undefined2 *)(param_1 + 4),8,0xc,*(undefined2 *)(param_1 + 0x1f));
    CsrBtCmDmLocalQueueHandler();
joined_r0x001a3932:
    if (iVar4 == __stack_chk_guard) {
      memset(param_1 + 0x20,0,0x10);
      return;
    }
  }
  else {
    pcVar10 = (char *)param_1[0x24];
    uVar9 = 0;
    __s1 = pcVar10;
    do {
      iVar5 = memcmp(__s1,param_1 + 0x20,0x10);
      if (iVar5 == 0) {
        if (*(short *)(param_1 + 0x1f) != 0x2a) {
          FUN_001a37e4(*(undefined2 *)(param_1 + 4),0,0xc);
          CsrBtCmDmLocalQueueHandler();
          goto joined_r0x001a3932;
        }
        break;
      }
      uVar9 = uVar9 + 1;
      __s1 = __s1 + 0x10;
    } while (uVar7 != uVar9);
    if (*pcVar10 != '\0') {
      uVar9 = 0;
      do {
        uVar9 = uVar9 + 1;
        if (uVar9 == uVar7) goto LAB_001a38e8;
        pcVar10 = pcVar10 + 0x10;
      } while (*pcVar10 != '\0');
    }
    if (iVar4 == __stack_chk_guard) {
      dm_hci_set_event_filter
                (*(undefined1 *)(param_1 + 0x20),*(undefined1 *)((int)param_1 + 0x81),param_1 + 0x21
                 ,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
