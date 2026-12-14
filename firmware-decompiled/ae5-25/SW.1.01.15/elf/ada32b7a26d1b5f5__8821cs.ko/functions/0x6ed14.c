// 功能：实现 rtw_p2p_get：查询、读取或获取所需数据；调用 printk、_rtw_memcmp、sprintf、strlen、hal_chk_wl_func，使用字符串 "%s%sRTW: [%s] extra = %s "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_p2p_get
// 地址：0x6ed14
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_p2p_get(int param_1,undefined4 param_2,undefined4 *param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x480);
  if ((*(char *)(iVar3 + 0x47d8) != '\0') && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [%s] extra = %s\n",&_LC2,&_LC2,"rtw_p2p_get",*param_3);
  }
  iVar1 = _rtw_memcmp(*param_3,"status",6);
  if (iVar1 == 0) {
    iVar1 = _rtw_memcmp(*param_3,&_LC55,4);
    if (iVar1 == 0) {
      iVar1 = _rtw_memcmp(*param_3,"peer_ifa",8);
      if (iVar1 == 0) {
        iVar1 = _rtw_memcmp(*param_3,"req_cm",6);
        if (iVar1 == 0) {
          iVar1 = _rtw_memcmp(*param_3,"peer_deva",9);
          if (iVar1 == 0) {
            iVar1 = _rtw_memcmp(*param_3,"group_id",8);
            if (iVar1 == 0) {
              iVar1 = _rtw_memcmp(*param_3,"inv_peer_deva",0xd);
              if (iVar1 == 0) {
                iVar1 = _rtw_memcmp(*param_3,"op_ch",5);
                if (iVar1 != 0) {
                  iVar1 = *(int *)(param_1 + 0x480);
                  if (3 < rtw_drv_log_level) {
                    printk("%s%sRTW: [%s] Op_ch = %02x\n",&_LC2,&_LC2,"rtw_p2p_get_op_ch",
                           *(undefined1 *)(iVar1 + 0x43f9));
                  }
                  sprintf(param_4,"\n\nOp_ch=%.2d\n",(uint)*(byte *)(iVar1 + 0x43f9));
                  sVar2 = strlen(param_4);
                  *(short *)(param_3 + 1) = (short)sVar2;
                }
              }
              else {
                iVar1 = *(int *)(param_1 + 0x480);
                if (3 < rtw_drv_log_level) {
                  printk("%s%sRTW: [%s] Role = %d, Status = %d, peer addr = %.2X:%.2X:%.2X:%.2X:%.2X:%.2X\n"
                         ,&_LC2,&_LC2,"rtw_p2p_get_peer_devaddr_by_invitation",
                         *(undefined4 *)(iVar1 + 0x43dc),*(undefined4 *)(iVar1 + 0x43e4),
                         *(undefined1 *)(iVar1 + 0x4411),*(undefined1 *)(iVar1 + 0x4412),
                         *(undefined1 *)(iVar1 + 0x4413),*(undefined1 *)(iVar1 + 0x4414),
                         *(undefined1 *)(iVar1 + 0x4415),*(undefined1 *)(iVar1 + 0x4416));
                }
                sprintf(param_4,"\nMAC %.2X:%.2X:%.2X:%.2X:%.2X:%.2X",
                        (uint)*(byte *)(iVar1 + 0x4411),(uint)*(byte *)(iVar1 + 0x4412),
                        (uint)*(byte *)(iVar1 + 0x4413),(uint)*(byte *)(iVar1 + 0x4414),
                        (uint)*(byte *)(iVar1 + 0x4415),(uint)*(byte *)(iVar1 + 0x4416));
                sVar2 = strlen(param_4);
                *(short *)(param_3 + 1) = (short)sVar2;
              }
            }
            else {
              iVar1 = *(int *)(param_1 + 0x480);
              sprintf(param_4,"\n%.2X:%.2X:%.2X:%.2X:%.2X:%.2X %s",(uint)*(byte *)(iVar1 + 0x43a6),
                      (uint)*(byte *)(iVar1 + 0x43a7),(uint)*(byte *)(iVar1 + 0x43a8),
                      (uint)*(byte *)(iVar1 + 0x43a9),(uint)*(byte *)(iVar1 + 0x43aa),
                      (uint)*(byte *)(iVar1 + 0x43ab),(char *)(iVar1 + 0x43ac));
              sVar2 = strlen(param_4);
              *(short *)(param_3 + 1) = (short)sVar2;
            }
          }
          else {
            iVar1 = *(int *)(param_1 + 0x480);
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: [%s] Role = %d, Status = %d, peer addr = %.2X:%.2X:%.2X:%.2X:%.2X:%.2X\n"
                     ,&_LC2,&_LC2,"rtw_p2p_get_peer_devaddr",*(undefined4 *)(iVar1 + 0x43dc),
                     *(undefined4 *)(iVar1 + 0x43e4),*(undefined1 *)(iVar1 + 0x41d8),
                     *(undefined1 *)(iVar1 + 0x41d9),*(undefined1 *)(iVar1 + 0x41da),
                     *(undefined1 *)(iVar1 + 0x41db),*(undefined1 *)(iVar1 + 0x41dc),
                     *(undefined1 *)(iVar1 + 0x41dd));
            }
            sprintf(param_4,"\n%.2X%.2X%.2X%.2X%.2X%.2X",(uint)*(byte *)(iVar1 + 0x41d8),
                    (uint)*(byte *)(iVar1 + 0x41d9),(uint)*(byte *)(iVar1 + 0x41da),
                    (uint)*(byte *)(iVar1 + 0x41db),(uint)*(byte *)(iVar1 + 0x41dc),
                    (uint)*(byte *)(iVar1 + 0x41dd));
            sVar2 = strlen(param_4);
            *(short *)(param_3 + 1) = (short)sVar2;
          }
        }
        else {
          sprintf(param_4,"\n\nCM=%s\n",(char *)(*(int *)(param_1 + 0x480) + 0x41de));
          sVar2 = strlen(param_4);
          *(short *)(param_3 + 1) = (short)sVar2;
        }
      }
      else {
        iVar1 = *(int *)(param_1 + 0x480);
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [%s] Role = %d, Status = %d, peer addr = %.2X:%.2X:%.2X:%.2X:%.2X:%.2X\n"
                 ,&_LC2,&_LC2,"rtw_p2p_get_peer_ifaddr",*(undefined4 *)(iVar1 + 0x43dc),
                 *(undefined4 *)(iVar1 + 0x43e4),*(undefined1 *)(iVar1 + 0x440b),
                 *(undefined1 *)(iVar1 + 0x440c),*(undefined1 *)(iVar1 + 0x440d),
                 *(undefined1 *)(iVar1 + 0x440e),*(undefined1 *)(iVar1 + 0x440f),
                 *(undefined1 *)(iVar1 + 0x4410));
        }
        sprintf(param_4,"\nMAC %.2X:%.2X:%.2X:%.2X:%.2X:%.2X",(uint)*(byte *)(iVar1 + 0x440b),
                (uint)*(byte *)(iVar1 + 0x440c),(uint)*(byte *)(iVar1 + 0x440d),
                (uint)*(byte *)(iVar1 + 0x440e),(uint)*(byte *)(iVar1 + 0x440f),
                (uint)*(byte *)(iVar1 + 0x4410));
        sVar2 = strlen(param_4);
        *(short *)(param_3 + 1) = (short)sVar2;
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0x480);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [%s] Role = %d, Status = %d, peer addr = %.2X:%.2X:%.2X:%.2X:%.2X:%.2X\n",
               &_LC2,&_LC2,"rtw_p2p_get_role",*(undefined4 *)(iVar1 + 0x43dc),
               *(undefined4 *)(iVar1 + 0x43e4),*(undefined1 *)(iVar1 + 0x440b),
               *(undefined1 *)(iVar1 + 0x440c),*(undefined1 *)(iVar1 + 0x440d),
               *(undefined1 *)(iVar1 + 0x440e),*(undefined1 *)(iVar1 + 0x440f),
               *(undefined1 *)(iVar1 + 0x4410));
      }
      sprintf(param_4,"\n\nRole=%.2d\n",*(int *)(iVar1 + 0x43dc));
      sVar2 = strlen(param_4);
      *(short *)(param_3 + 1) = (short)sVar2;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x480);
    if ((*(char *)(iVar1 + 0x47d8) != '\0') && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [%s] Role = %d, Status = %d, peer addr = %.2X:%.2X:%.2X:%.2X:%.2X:%.2X\n",
             &_LC2,&_LC2,"rtw_p2p_get_status",*(undefined4 *)(iVar1 + 0x43dc),
             *(undefined4 *)(iVar1 + 0x43e4),*(undefined1 *)(iVar1 + 0x440b),
             *(undefined1 *)(iVar1 + 0x440c),*(undefined1 *)(iVar1 + 0x440d),
             *(undefined1 *)(iVar1 + 0x440e),*(undefined1 *)(iVar1 + 0x440f),
             *(undefined1 *)(iVar1 + 0x4410));
    }
    sprintf(param_4,"\n\nStatus=%.2d\n",*(int *)(iVar1 + 0x43e4));
    sVar2 = strlen(param_4);
    *(short *)(param_3 + 1) = (short)sVar2;
  }
  iVar3 = hal_chk_wl_func(iVar3,2);
  if (iVar3 != 0) {
    iVar3 = _rtw_memcmp(*param_3,"peer_port",9);
    if (iVar3 == 0) {
      iVar3 = _rtw_memcmp(*param_3,"wfd_sa",6);
      if (iVar3 == 0) {
        iVar3 = _rtw_memcmp(*param_3,"wfd_pc",6);
        if (iVar3 != 0) {
          iVar3 = *(int *)(param_1 + 0x480);
          sprintf(param_4,"\n\nwfd_pc=%d\n",(uint)*(byte *)(*(int *)(iVar3 + 0x43d8) + 0x13));
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: [%s] wfd_pc = %d\n",&_LC2,&_LC2,
                   "rtw_p2p_get_peer_wfd_preferred_connection",
                   *(undefined1 *)(*(int *)(iVar3 + 0x43d8) + 0x13));
          }
          sVar2 = strlen(param_4);
          *(short *)(param_3 + 1) = (short)sVar2;
          *(undefined1 *)(*(int *)(iVar3 + 0x43d8) + 0x13) = 0;
        }
      }
      else {
        iVar3 = *(int *)(param_1 + 0x480);
        sprintf(param_4,"\n\nwfd_sa=%d\n",(uint)*(byte *)(*(int *)(iVar3 + 0x43d8) + 10));
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [%s] wfd_sa = %d\n",&_LC2,&_LC2,"rtw_p2p_get_peer_wfd_session_available",
                 *(undefined1 *)(*(int *)(iVar3 + 0x43d8) + 10));
        }
        sVar2 = strlen(param_4);
        *(short *)(param_3 + 1) = (short)sVar2;
        *(undefined1 *)(*(int *)(iVar3 + 0x43d8) + 10) = 1;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x480);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [%s] p2p_state = %d\n",&_LC2,&_LC2,"rtw_p2p_get_peer_wfd_port",
               *(undefined4 *)(iVar3 + 0x43e4));
      }
      sprintf(param_4,"\n\nPort=%d\n",(uint)*(ushort *)(*(int *)(iVar3 + 0x43d8) + 8));
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [%s] remote port = %d\n",&_LC2,&_LC2,"rtw_p2p_get_peer_wfd_port",
               *(undefined2 *)(*(int *)(iVar3 + 0x43d8) + 8));
      }
      sVar2 = strlen(param_4);
      *(short *)(param_3 + 1) = (short)sVar2;
    }
  }
  return 0;
}
