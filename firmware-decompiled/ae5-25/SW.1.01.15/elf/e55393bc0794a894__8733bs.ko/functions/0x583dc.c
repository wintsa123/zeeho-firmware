// 功能：实现 rtw_monitor_xmit_entry：处理相关业务逻辑；调用 _rtw_open_pktfile、_rtw_pktfile_read、alloc_mgtxmitframe、rtw_udelay_os、_rtw_memset，使用字符串 "%s%sRTW: radiotap len (should be 14): %d "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_monitor_xmit_entry
// 地址：0x583dc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_monitor_xmit_entry(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [24];
  char local_28 [2];
  ushort local_26;

  iVar5 = *(int *)(param_2 + 0x480);
  uVar3 = *(uint *)(param_1 + 0x54);
  if (7 < uVar3) {
    _rtw_open_pktfile(param_1,auStack_40);
    _rtw_pktfile_read(auStack_40,local_28,8);
    if ((local_28[0] == '\0') && ((uint)local_26 <= *(uint *)(param_1 + 0x54))) {
      if (local_26 == 0xc) {
        _rtw_pktfile_read(auStack_40,auStack_60,4);
        iVar4 = uVar3 - 0xc;
        iVar2 = alloc_mgtxmitframe(iVar5 + 0x1038);
        if (iVar2 == 0) {
          rtw_udelay_os(500);
        }
        else {
          _rtw_memset(*(undefined4 *)(iVar2 + 0xd8),0,0x68);
          iVar6 = *(int *)(iVar2 + 0xd8);
          _rtw_pktfile_read(auStack_40,iVar6 + 0x28,iVar4);
          if ((*(ushort *)(iVar6 + 0x28) & 0xc) == 8) {
            update_monitor_frame_attrib(iVar5,iVar2 + 8);
            if (((((*(char *)(iVar6 + 0x38) == -1) && (*(char *)(iVar6 + 0x39) == -1)) &&
                 (*(char *)(iVar6 + 0x3a) == -1)) &&
                (((*(char *)(iVar6 + 0x3b) == -1 && (*(char *)(iVar6 + 0x3c) == -1)) &&
                 (*(char *)(iVar6 + 0x3d) == -1)))) ||
               (((*(char *)(iVar6 + 0x2c) == -1 && (*(char *)(iVar6 + 0x2d) == -1)) &&
                ((*(char *)(iVar6 + 0x2e) == -1 &&
                 (((*(char *)(iVar6 + 0x2f) == -1 && (*(char *)(iVar6 + 0x30) == -1)) &&
                  (*(char *)(iVar6 + 0x31) == -1)))))))) {
              *(undefined1 *)(iVar2 + 0x74) = 0x30;
            }
          }
          else {
            update_mgntframe_attrib(iVar5,iVar2 + 8);
          }
          *(undefined1 *)(iVar2 + 0x76) = 0;
          *(int *)(iVar2 + 0x18) = iVar4;
          uVar1 = *(ushort *)(iVar6 + 0x3e) >> 4;
          *(ushort *)(iVar2 + 0xe) = uVar1;
          *(ushort *)(iVar5 + 0x6c4) = uVar1 + 1;
          *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar2 + 0x18);
          dump_mgntframe(iVar5,iVar2);
        }
      }
      else if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: radiotap len (should be 14): %d\n",&_LC1,&_LC1);
      }
    }
  }
  _rtw_skb_free(param_1);
  return 0;
}
