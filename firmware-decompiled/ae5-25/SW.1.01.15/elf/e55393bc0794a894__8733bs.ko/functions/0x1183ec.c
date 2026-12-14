// 功能：实现 mp_xmit_packet_thread：处理相关业务逻辑；调用 kernel_sigaction、printk、rtw_alloc_xmitframe、rtw_alloc_xmitbuf、rtw_free_xmitframe，使用字符串 "%s%sRTW: %s:pkTx Start "，并访问全局量 LAB_00118462，根据条件分支处理。
// 名称：mp_xmit_packet_thread
// 地址：0x1183ec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 mp_xmit_packet_thread(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_98 [128];

  iVar3 = *param_1;
  iVar4 = iVar3 + 0x1038;
  kernel_sigaction(0xf,2);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s:pkTx Start\n",&_LC85,&_LC85,"mp_xmit_packet_thread");
  }
  do {
    while (iVar1 = rtw_alloc_xmitframe(iVar4,0), iVar1 != 0) {
      iVar2 = rtw_alloc_xmitbuf(iVar4);
      if (iVar2 == 0) {
        rtw_free_xmitframe(iVar4,iVar1);
        break;
      }
      *(undefined4 *)(iVar1 + 0xd0) = 7;
      *(int *)(iVar1 + 0xdc) = iVar2;
      *(undefined4 *)(iVar1 + 0xd8) = *(undefined4 *)(iVar2 + 0x10);
      *(int *)(iVar2 + 0x14) = iVar1;
      _rtw_memcpy(*(int *)(iVar1 + 0xd8) + 0x28,param_1[0x4a],param_1[0x4c]);
      _rtw_memcpy(iVar1 + 8,param_1 + 0xf,0xc0);
      rtw_usleep_os(*(undefined4 *)(iVar3 + 0x3020));
      rtw_hal_mgnt_xmit(iVar3,iVar1);
      param_1[0xd] = param_1[0xd] + 1;
      param_1[8] = param_1[8] + 1;
      if (((((char)param_1[0xb] != '\0') ||
           (iVar1 = ATOMIC_READ(*(int *)(iVar3 + 0x14) + 4), iVar1 == 1)) ||
          (iVar1 = ATOMIC_READ(*(int *)(iVar3 + 0x14) + 8), iVar1 == 1)) ||
         ((param_1[0xc] != 0 && (param_1[0xc] == param_1[0xd])))) goto LAB_00118462;
      if ((**(uint **)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 4) & 1) != 0) {
        flush_signals();
      }
    }
    if ((((char)param_1[0xb] != '\0') ||
        (iVar1 = ATOMIC_READ(*(int *)(iVar3 + 0x14) + 4), iVar1 == 1)) ||
       (iVar1 = ATOMIC_READ(*(int *)(iVar3 + 0x14) + 8), iVar1 == 1)) {
LAB_00118462:
      _rtw_mfree(param_1[0x49],param_1[0x4b]);
      param_1[0x49] = 0;
      *(undefined1 *)(param_1 + 0xb) = 1;
      thread_exit(0);
      return 0;
    }
    rtw_usleep_os(10);
  } while( true );
}
