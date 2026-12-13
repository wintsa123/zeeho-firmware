// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：FUN_0001a4b4
// 地址：0x1a4b4
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_0001a4b4(void)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  void *__src;
  size_t __n;
  undefined4 uVar9;
  char *pcVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  int *local_2c [2];

  pbVar5 = (byte *)skb_get_data(DAT_0003d2c4);
  FUN_00019070("SeqNumber(%d), AckNumber(%d)",*pbVar5 & 7,(*pbVar5 & 0x3f) >> 3);
  bVar1 = *pbVar5;
  if ((char)bVar1 < '\0') {
    FUN_00019070("Received reliable seqno %u from card",DAT_0003d2ac);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0003d39c);
    DAT_0003d2af = 1;
    DAT_0003d2ac = *pbVar5 + 1 & 7;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003d39c);
    FUN_00019830();
    bVar1 = *pbVar5;
  }
  DAT_0003d2ad = (byte)((bVar1 & 0x3f) >> 3);
  local_2c[0] = (int *)0x0;
  uVar15 = pbVar5[1] & 0xf;
  uVar4 = *(undefined2 *)(&DAT_00022488 + uVar15 * 2);
  iVar16 = *(int *)(&DAT_00022448 + uVar15 * 4);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003d39c);
  uVar17 = (uint)DAT_0003d2b0;
  iVar6 = RtbGetQueueLen(DAT_0003d29c);
  piVar14 = DAT_0003d29c;
  for (; iVar6 != 0; iVar6 = iVar6 + -1) {
    bVar19 = DAT_0003d2ad == uVar17;
    piVar12 = (int *)(uVar17 - 1);
    uVar17 = (uint)piVar12 & 7;
    if (bVar19) {
      piVar11 = (int *)*DAT_0003d29c;
      if (DAT_0003d29c != piVar11) {
        local_2c[0] = piVar11;
        if (0 < iVar6) {
          iVar18 = 0;
          piVar13 = (int *)&DAT_0003ce48;
          piVar11 = (int *)*piVar11;
          goto LAB_0001a588;
        }
        piVar11 = DAT_0003d29c;
      }
      iVar18 = RtbGetQueueLen(piVar11);
      if (iVar18 == 0) {
        iVar18 = 0;
        goto LAB_0001a70e;
      }
      iVar18 = 0;
      goto LAB_0001a5b4;
    }
  }
  if (DAT_0003d2ad == uVar17) {
    piVar14 = (int *)*DAT_0003d29c;
    if (DAT_0003d29c != piVar14) goto LAB_0001a5e2;
  }
  else {
    FUN_00019070("Peer acked invalid packet");
    piVar14 = (int *)*DAT_0003d29c;
    if (piVar14 != DAT_0003d29c) {
LAB_0001a5e2:
      local_2c[0] = piVar14;
    }
  }
  iVar18 = 0;
  iVar7 = RtbGetQueueLen();
joined_r0x0001a70a:
  iVar6 = iVar18;
  if (iVar7 != 0) goto LAB_0001a5f0;
LAB_0001a70e:
  h5_stop_data_retrans_timer();
  DAT_0003d2e4 = 0;
LAB_0001a5b0:
  if (iVar18 != iVar6) {
LAB_0001a5b4:
    FUN_00019070("Removed only (%u) out of (%u) pkts",iVar18,iVar6);
  }
LAB_0001a5f0:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003d39c);
  if ((pbVar5[1] & 0xf) == 0xf) {
    skb_pull(DAT_0003d2c4,4);
    h5_process_ctl_pkts();
  }
  if (iVar16 == 0) {
    skb_free(&DAT_0003d2c4);
  }
  else {
    skb_pull(DAT_0003d2c4,4);
    skb_set_pkt_type(DAT_0003d2c4,uVar15);
    uVar3 = DAT_0003d2c4;
    iVar6 = skb_get_data_length(DAT_0003d2c4);
    puVar8 = malloc(iVar6 + 8U & 0xffff);
    DAT_0003d248 = puVar8;
    if (puVar8 != (undefined2 *)0x0) {
      *puVar8 = uVar4;
      *(undefined4 *)(puVar8 + 2) = 0;
      uVar4 = skb_get_data_length(uVar3);
      puVar8 = DAT_0003d248;
      DAT_0003d248[1] = uVar4;
      __src = (void *)skb_get_data(uVar3);
      __n = skb_get_data_length(uVar3);
      memcpy(puVar8 + 4,__src,__n);
    }
    uVar9 = skb_get_data_length(uVar3);
    FUN_00019070("UART H5 RX: length = %d",uVar9);
    if (uVar15 == 4) {
      pcVar10 = (char *)skb_get_data(uVar3);
      cVar2 = *pcVar10;
      FUN_00019070("hci_recv_frame event_code(0x%x), len = %d",cVar2,pcVar10[1]);
      if ((cVar2 == '\x0e') &&
         (num_hci_cmd_pkts = (uint)(byte)pcVar10[2], *(short *)(pcVar10 + 3) == -0x3e9)) {
        DAT_0003d2cc = uVar3;
        FUN_00019070(
                    "CommandCompleteEvent for command h5_start_wait_controller_baudrate_ready_timer (0x%04X)"
                    );
        h5_start_wait_controller_baudrate_ready_timer();
        FUN_00019070("hci_recv_frame intercepted = %d",1);
        if (DAT_0003d248 == (undefined2 *)0x0) {
          _DAT_0003d2b8 = 0;
          DAT_0003d2c4 = 0;
          return 4;
        }
        free(DAT_0003d248);
        _DAT_0003d2b8 = 0;
        DAT_0003d2c4 = 0;
        return 4;
      }
    }
    FUN_00019070("hci_recv_frame intercepted = %d",0);
    if (DAT_0003d248 != (undefined2 *)0x0) {
      free(DAT_0003d248);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0003d33c);
    RtbQueueTail(DAT_0003d2a8,DAT_0003d2c4);
    pthread_cond_signal((pthread_cond_t *)&DAT_0003d358);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003d33c);
  }
  _DAT_0003d2b8 = 0;
  DAT_0003d2c4 = 0;
  return uVar15;
LAB_0001a588:
  RtbRemoveNode(DAT_0003d29c,local_2c[0],piVar12,piVar13,DAT_0003d29c);
  skb_free(local_2c);
  piVar12 = (int *)*piVar11;
  iVar18 = iVar18 + 1;
  if (piVar14 == piVar11) goto code_r0x0001a59e;
  local_2c[0] = piVar11;
  if (iVar18 == iVar6) {
    iVar7 = RtbGetQueueLen(DAT_0003d29c);
    iVar18 = iVar6;
    goto joined_r0x0001a70a;
  }
  piVar13 = DAT_0003d29c;
  piVar11 = piVar12;
  goto LAB_0001a588;
code_r0x0001a59e:
  iVar7 = RtbGetQueueLen(DAT_0003d29c);
  if (iVar7 == 0) goto LAB_0001a70e;
  goto LAB_0001a5b0;
}
