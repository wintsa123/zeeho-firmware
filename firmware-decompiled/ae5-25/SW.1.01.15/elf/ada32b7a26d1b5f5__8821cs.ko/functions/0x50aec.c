// 功能：实现 rtw_ap_set_sta_key：设置、写入或发送数据；调用 dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_init_listhead、_rtw_memcpy、rtw_enqueue_cmd，使用字符串 "rtw_ap_set_sta_key"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ap_set_sta_key
// 地址：0x50aec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1
rtw_ap_set_sta_key(int param_1,undefined4 param_2,byte param_3,undefined4 param_4,undefined1 param_5
                  ,undefined1 param_6)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = dbg_rtw_zmalloc(0x28,1,"rtw_ap_set_sta_key",0xada);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    iVar3 = dbg_rtw_zmalloc(0x29,1,"rtw_ap_set_sta_key",0xae0);
    if (iVar3 == 0) {
      dbg_rtw_mfree(iVar2,0x28,1,"rtw_ap_set_sta_key",0xae2);
      uVar1 = 0;
    }
    else {
      _rtw_init_listhead(iVar2 + 0x20);
      *(undefined2 *)(iVar2 + 4) = 7;
      *(int *)(iVar2 + 8) = iVar3;
      *(undefined4 *)(iVar2 + 0xc) = 0x29;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      _rtw_memcpy(iVar3,param_2,6);
      *(byte *)(iVar3 + 6) = param_3;
      *(undefined1 *)(iVar3 + 7) = param_5;
      if ((param_3 & 0x10) == 0) {
        uVar4 = 0x10;
      }
      else {
        uVar4 = 0x20;
      }
      _rtw_memcpy(iVar3 + 8,param_4,uVar4);
      *(undefined1 *)(iVar3 + 0x28) = param_6;
      uVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
    }
  }
  return uVar1;
}
