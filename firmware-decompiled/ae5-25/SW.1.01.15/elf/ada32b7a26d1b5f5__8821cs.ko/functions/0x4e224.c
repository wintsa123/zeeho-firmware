// 功能：实现 rtw_free_stainfo：清理、释放相关资源或注销对象；调用 __local_bh_enable_ip、rtw_mi_update_iface_status、rtw_free_xmitframe_queue、_rtw_deinit_queue、rtw_free_mgmt_xmitframe_queue，使用字符串 "rtw_st_ctl_clear_tracker_q"，根据条件分支处理，包含循环遍历。
// 名称：rtw_free_stainfo
// 地址：0x4e224
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_free_stainfo(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_48 [3];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  if (param_2 != 0) {
    iVar4 = param_1 + 0x1098;
    *(int *)(((uint)local_48 & 0xffffe000) + 4) =
         *(int *)(((uint)local_48 & 0xffffe000) + 4) + 0x200;
    piVar2 = *(int **)(param_2 + 0xc);
    iVar1 = *(int *)(param_2 + 8);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int *)(param_2 + 8) = param_2 + 8;
    *(int *)(param_2 + 0xc) = param_2 + 8;
    *(int *)(param_1 + 0x14c8) = *(int *)(param_1 + 0x14c8) + -1;
    local_3c = param_1;
    __local_bh_enable_ip(0x4e276,0x200);
    rtw_mi_update_iface_status(param_1 + 0x18,0);
    *(int *)(((uint)local_48 & 0xffffe000) + 4) =
         *(int *)(((uint)local_48 & 0xffffe000) + 4) + 0x200;
    *(uint *)(param_2 + 0x200) = *(uint *)(param_2 + 0x200) & 0xfffffffe;
    __local_bh_enable_ip(0x4e2a8,0x200);
    rtw_free_xmitframe_queue(iVar4,param_2 + 0xd58);
    _rtw_deinit_queue(param_2 + 0xd58);
    *(int *)(((uint)local_48 & 0xffffe000) + 4) =
         *(int *)(((uint)local_48 & 0xffffe000) + 4) + 0x200;
    rtw_free_xmitframe_queue(iVar4,param_2 + 0x1e8);
    *(undefined4 *)(param_2 + 0x1f0) = 0;
    rtw_free_mgmt_xmitframe_queue(iVar4,param_2 + 500);
    *(undefined4 *)(param_2 + 0x1fc) = 0;
    rtw_free_xmitframe_queue(iVar4,param_2 + 0xc4);
    piVar2 = *(int **)(param_2 + 0xc0);
    iVar1 = *(int *)(param_2 + 0xbc);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int *)(param_2 + 0xbc) = param_2 + 0xbc;
    *(int *)(param_2 + 0xc0) = param_2 + 0xbc;
    *(int *)(*(int *)(param_1 + 0x1120) + 4) =
         *(int *)(*(int *)(param_1 + 0x1120) + 4) - *(int *)(param_2 + 0xcc);
    local_38 = *(undefined4 *)(param_2 + 0xcc);
    *(undefined4 *)(param_2 + 0xcc) = 0;
    local_3c = param_1;
    rtw_free_xmitframe_queue(iVar4,param_2 + 0xb0);
    piVar2 = *(int **)(param_2 + 0xac);
    iVar1 = *(int *)(param_2 + 0xa8);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int *)(param_2 + 0xa8) = param_2 + 0xa8;
    *(int *)(param_2 + 0xac) = param_2 + 0xa8;
    *(int *)(*(int *)(param_1 + 0x1120) + 0xc) =
         *(int *)(*(int *)(param_1 + 0x1120) + 0xc) - *(int *)(param_2 + 0xb8);
    local_34 = *(undefined4 *)(param_2 + 0xb8);
    *(undefined4 *)(param_2 + 0xb8) = 0;
    rtw_free_xmitframe_queue(iVar4,param_2 + 0x88);
    piVar2 = *(int **)(param_2 + 0x84);
    iVar1 = *(int *)(param_2 + 0x80);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int *)(param_2 + 0x80) = param_2 + 0x80;
    *(int *)(param_2 + 0x84) = param_2 + 0x80;
    *(int *)(*(int *)(param_1 + 0x1120) + 0x14) =
         *(int *)(*(int *)(param_1 + 0x1120) + 0x14) - *(int *)(param_2 + 0x90);
    local_30 = *(undefined4 *)(param_2 + 0x90);
    *(undefined4 *)(param_2 + 0x90) = 0;
    rtw_free_xmitframe_queue(iVar4,param_2 + 0x9c);
    piVar2 = *(int **)(param_2 + 0x98);
    iVar1 = *(int *)(param_2 + 0x94);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int *)(param_2 + 0x94) = param_2 + 0x94;
    *(int *)(param_2 + 0x98) = param_2 + 0x94;
    *(int *)(*(int *)(param_1 + 0x1120) + 0x1c) =
         *(int *)(*(int *)(param_1 + 0x1120) + 0x1c) - *(int *)(param_2 + 0xa4);
    local_2c = *(undefined4 *)(param_2 + 0xa4);
    *(undefined4 *)(param_2 + 0xa4) = 0;
    rtw_free_mgmt_xmitframe_queue(iVar4,param_2 + 0xd8);
    piVar2 = *(int **)(param_2 + 0xd4);
    iVar1 = *(int *)(param_2 + 0xd0);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int *)(param_2 + 0xd0) = param_2 + 0xd0;
    *(int *)(param_2 + 0xd4) = param_2 + 0xd0;
    *(int *)(*(int *)(param_1 + 0x1120) + 0x24) =
         *(int *)(*(int *)(param_1 + 0x1120) + 0x24) - *(int *)(param_2 + 0xe0);
    *(undefined4 *)(param_2 + 0xe0) = 0;
    rtw_os_wake_queue_at_free_stainfo(local_3c,&local_38);
    __local_bh_enable_ip(0x4e41e,0x200);
    del_timer(param_2 + 0x28c);
    del_timer(param_2 + 0x700);
    iVar1 = param_2 + 0x758;
    do {
      rtw_clear_bit(0,iVar1);
      del_timer(iVar1 + -0x24);
      *(int *)(((uint)local_48 & 0xffffe000) + 4) =
           *(int *)(((uint)local_48 & 0xffffe000) + 4) + 0x200;
      piVar2 = *(int **)(iVar1 + -0x2c);
      while (iVar4 = rtw_is_list_empty(iVar1 + -0x2c), iVar4 == 0) {
        piVar6 = (int *)*piVar2;
        piVar3 = (int *)piVar2[1];
        piVar6[1] = (int)piVar3;
        *piVar3 = (int)piVar6;
        *piVar2 = (int)piVar2;
        piVar2[1] = (int)piVar2;
        rtw_free_recvframe(piVar2,param_1 + 0x1234);
        piVar2 = piVar6;
      }
      __local_bh_enable_ip(0x4e46c,0x200);
      iVar1 = iVar1 + 0x3c;
    } while (iVar1 != param_2 + 0xb18);
    *(int *)(((uint)local_48 & 0xffffe000) + 4) =
         *(int *)(((uint)local_48 & 0xffffe000) + 4) + 0x200;
    piVar2 = *(int **)(param_2 + 0x118);
    while (iVar1 = rtw_is_list_empty(param_2 + 0x118), iVar1 == 0) {
      piVar6 = (int *)*piVar2;
      piVar3 = (int *)piVar2[1];
      piVar6[1] = (int)piVar3;
      *piVar3 = (int)piVar6;
      *piVar2 = (int)piVar2;
      piVar2[1] = (int)piVar2;
      rtw_free_recvframe(piVar2,param_1 + 0x1234);
      piVar2 = piVar6;
    }
    __local_bh_enable_ip(0x4e4e0,0x200);
    if (((*(uint *)(param_2 + 0x200) & 0x10) == 0) &&
       (((((*(uint *)(param_2 + 0x20) & 0xffff00) != 0xffff00 || (*(char *)(param_2 + 0x23) != -1))
         || (*(short *)(param_2 + 0x24) != -1)) || (*(char *)(param_2 + 0x26) != -1)))) {
      rtw_hal_set_odm_var(local_3c,0,param_2);
    }
    iVar1 = local_3c;
    rtw_release_macid(*(undefined4 *)(local_3c + 0x14dc),param_2);
    *(int *)(((uint)local_48 & 0xffffe000) + 4) =
         *(int *)(((uint)local_48 & 0xffffe000) + 4) + 0x200;
    iVar5 = param_2 + 0xbec;
    iVar4 = rtw_is_list_empty(iVar5);
    if (iVar4 == 0) {
      piVar2 = *(int **)(param_2 + 0xbf0);
      iVar4 = *(int *)(param_2 + 0xbec);
      *(int **)(iVar4 + 4) = piVar2;
      *piVar2 = iVar4;
      *(int *)(param_2 + 0xbec) = iVar5;
      *(int *)(param_2 + 0xbf0) = iVar5;
      *(char *)(iVar1 + 0x14f9) = *(char *)(iVar1 + 0x14f9) + -1;
    }
    __local_bh_enable_ip(0x4e568,0x200);
    iVar1 = local_3c;
    *(undefined4 *)(param_2 + 0xbd8) = 0;
    *(undefined4 *)(param_2 + 0xccc) = 0;
    *(undefined1 *)(param_2 + 0xcc3) = 0;
    *(undefined1 *)(param_2 + 0xcc4) = 0;
    *(undefined1 *)(param_2 + 0xcc5) = 0;
    *(undefined1 *)(param_2 + 0xcc6) = 0;
    *(undefined1 *)(param_2 + 0xcc7) = 0;
    *(undefined1 *)(param_2 + 0xcc8) = 0;
    *(undefined1 *)(param_2 + 0xcc9) = 0;
    if (*(int *)(local_3c + 0xa5c) == 3) {
      rtw_tim_map_clear(local_3c,*(undefined4 *)(local_3c + 0x1514),*(undefined1 *)(param_2 + 0x28))
      ;
      rtw_tim_map_clear(iVar1,*(undefined4 *)(iVar1 + 0x1518),*(undefined1 *)(param_2 + 0x28));
      if (*(ushort *)(param_2 + 0x28) != 0) {
        iVar4 = *(ushort *)(param_2 + 0x28) + 0x3fffffff;
        if (*(int *)(*(int *)(iVar1 + 0x1508) + iVar4 * 4) == param_2) {
          *(undefined4 *)(*(int *)(iVar1 + 0x1508) + iVar4 * 4) = 0;
          *(undefined2 *)(param_2 + 0x28) = 0;
        }
      }
    }
    *(int *)(((uint)local_48 & 0xffffe000) + 4) =
         *(int *)(((uint)local_48 & 0xffffe000) + 4) + 0x200;
    piVar2 = *(int **)(param_2 + 0xd48);
    while (iVar1 = rtw_end_of_queue_search(param_2 + 0xd48,piVar2), iVar1 == 0) {
      piVar6 = (int *)*piVar2;
      piVar3 = (int *)piVar2[1];
      piVar6[1] = (int)piVar3;
      *piVar3 = (int)piVar6;
      *piVar2 = (int)piVar2;
      piVar2[1] = (int)piVar2;
      local_48[0] = 0x32;
      dbg_rtw_mfree(piVar2,0x20,1,"rtw_st_ctl_clear_tracker_q");
      piVar2 = piVar6;
    }
    __local_bh_enable_ip(0x4e67a,0x200);
    _rtw_deinit_queue(param_2 + 0xd48);
    _rtw_spinlock_free(param_2);
    *(int *)(((uint)local_48 & 0xffffe000) + 4) =
         *(int *)(((uint)local_48 & 0xffffe000) + 4) + 0x200;
    rtw_list_insert_tail(param_2,local_3c + 0x13c0);
    __local_bh_enable_ip(0x4e6ae,0x200);
  }
  return 1;
}
