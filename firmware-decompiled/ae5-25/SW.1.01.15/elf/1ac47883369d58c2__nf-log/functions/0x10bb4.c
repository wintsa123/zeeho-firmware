// 功能：调用 __libc_start_main 启动 C 运行时并传入主函数入口。
// 名称：FUN_00010bb4
// 地址：0x10bb4
// 组件：nf-log
// 反编译器：Ghidra 12.2

undefined4 FUN_00010bb4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  int unaff_r8;
  uint uVar12;
  char cVar13;
  undefined4 uVar14;
  undefined1 auStack_b4 [4];
  int local_b0;
  undefined4 local_ac;
  fd_set local_a8;

  uVar2 = nl_cli_alloc_socket();
  nl_socket_disable_seq_check();
  uVar14 = 0;
  nl_socket_modify_cb(uVar2,0,3,&LAB_00010f48_1);
  if (((param_1 < 2) || (iVar3 = strcasecmp(*(char **)(param_2 + 4),"-h"), iVar3 == 0)) ||
     (param_1 < 3)) {
    puts("Usage: nf-log family group [ copy_mode ] [copy_range] ");
    return 2;
  }
  nl_cli_connect(uVar2,0xc);
  uVar4 = nl_str2af(*(undefined4 *)(param_2 + 4));
  if (uVar4 == 0) {
    iVar3 = *(int *)(param_2 + 4);
    uVar2 = nl_geterror();
    nl_cli_fatal(7,"Unknown family \"%s\": %s",iVar3,uVar2);
LAB_00010dfa:
    uVar2 = nl_geterror();
    nl_cli_fatal(iVar3,"Unable to bind logger: %s",uVar2);
LAB_00010e0e:
    nl_cli_fatal(0xc,"Unable to allocate log object");
  }
  else {
    nfnl_log_pf_unbind(uVar2,uVar4 & 0xff);
    iVar3 = nfnl_log_pf_bind(uVar2,uVar4 & 0xff);
    if (iVar3 < 0) goto LAB_00010dfa;
    iVar3 = nfnl_log_alloc();
    if (iVar3 == 0) goto LAB_00010e0e;
    uVar4 = strtol(*(char **)(param_2 + 8),(char **)0x0,10);
    nfnl_log_set_group(iVar3,uVar4 & 0xffff);
    if (param_1 == 3) {
      nfnl_log_set_copy_mode(iVar3,1);
      lVar8 = 0xffff;
LAB_00010c74:
      nfnl_log_set_copy_range(iVar3,lVar8);
      param_2 = nfnl_log_create(uVar2,iVar3);
      if (-1 < param_2) {
        local_a8.fds_bits[2] = *(__fd_mask *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_a8.fds_bits[4] = *(__fd_mask *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_a8.fds_bits[7] = stdout;
        local_a8.fds_bits[1] = 0;
        local_b0 = 1;
        local_a8.fds_bits[0] = 2;
        local_a8.fds_bits[5] = 0;
        local_a8.fds_bits[3] = 1;
        local_a8.fds_bits[9] = 0;
        local_a8.fds_bits[0xb] = 0;
        local_a8.fds_bits[6] = local_a8.fds_bits[2];
        local_a8.fds_bits[8] = local_a8.fds_bits[2];
        local_a8.fds_bits[10] = local_a8.fds_bits[2];
        local_a8.fds_bits[0xc] = local_a8.fds_bits[2];
        printf("log params: ");
        nl_object_dump(iVar3,&local_a8);
        uVar14 = nl_cli_alloc_socket();
        local_ac = uVar14;
        nl_cli_connect(uVar14,0);
        nl_cli_link_alloc_cache(uVar14);
        do {
          do {
            puVar9 = &local_ac;
            do {
              puVar9 = puVar9 + 1;
              *puVar9 = 0;
              cVar13 = local_a8.fds_bits + 0x1f <= puVar9;
            } while (puVar9 != local_a8.fds_bits + 0x1f);
            uVar5 = nl_socket_get_fd(uVar2);
            uVar4 = uVar5 & 0x1f;
            uVar6 = uVar5 + 0x1f & (int)uVar5 >> 0x20;
            if (cVar13 == '\0') {
              uVar6 = uVar5;
            }
            cVar13 = uVar5 == 0;
            iVar3 = (int)uVar6 >> 5;
            if (-1 < (int)-uVar5) {
              uVar4 = -(-uVar5 & 0x1f);
            }
            uVar12 = local_b0 << (uVar4 & 0xff);
            local_a8.fds_bits[iVar3] = local_a8.fds_bits[iVar3] | uVar12;
            uVar6 = nl_socket_get_fd(local_ac);
            uVar4 = uVar6 & 0x1f;
            uVar11 = uVar6 + 0x1f & (int)uVar6 >> 0x20;
            if (cVar13 == '\0') {
              uVar11 = uVar6;
            }
            iVar1 = (int)uVar11 >> 5;
            if (-1 < (int)-uVar6) {
              uVar4 = -(-uVar6 & 0x1f);
            }
            uVar4 = local_b0 << (uVar4 & 0xff);
            if ((int)uVar6 < (int)uVar5) {
              uVar6 = uVar5;
            }
            local_a8.fds_bits[iVar1] = local_a8.fds_bits[iVar1] | uVar4;
            iVar7 = select(uVar6 + 1,&local_a8,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
          } while (iVar7 == 0);
          if ((uVar12 & local_a8.fds_bits[iVar3]) != 0) {
            nl_recvmsgs_default(uVar2);
          }
          if ((uVar4 & local_a8.fds_bits[iVar1]) != 0) {
            nl_recvmsgs_default(local_ac);
          }
        } while( true );
      }
      goto LAB_00010e34;
    }
    unaff_r8 = nfnl_log_str2copy_mode(*(undefined4 *)(param_2 + 0xc));
    if (-1 < unaff_r8) {
      nfnl_log_set_copy_mode(iVar3,unaff_r8);
      if (param_1 == 4) {
        lVar8 = 0xffff;
      }
      else {
        lVar8 = strtol(*(char **)(param_2 + 0x10),(char **)0x0,10);
      }
      goto LAB_00010c74;
    }
  }
  uVar10 = *(undefined4 *)(param_2 + 0xc);
  uVar2 = nl_geterror();
  nl_cli_fatal(unaff_r8,"Unable to parse copy mode \"%s\": %s",uVar10,uVar2);
LAB_00010e34:
  uVar2 = nl_geterror();
  uVar2 = nl_cli_fatal(param_2,"Unable to bind instance: %s",uVar2);
  __libc_start_main(0x10bb5,uVar14,auStack_b4,0x10f81,&DAT_00010fc1,uVar2,auStack_b4);
                    /* WARNING: Subroutine does not return */
  abort();
}
