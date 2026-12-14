// 功能：实现 rtw_mp_disable_bt_coexist：清理、释放相关资源或注销对象；调用 _rtw_memset、CARRY4、arm_copy_from_user、rtw_atoi、printk，使用字符串 "%s%sRTW: Set OID_RT_SET_DISABLE_BT_COEXIST: d…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_disable_bt_coexist
// 地址：0x8b39c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_disable_bt_coexist(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint local_98 [2];
  undefined1 auStack_90 [128];

  local_98[0] = (ushort)param_3[1] + 1;
  if (local_98[0] < 0x80) {
    uVar6 = *(undefined4 *)(param_1 + 0x480);
    _rtw_memset(auStack_90,0,0x80);
    uVar3 = *param_3;
    uVar5 = (uint)(ushort)param_3[1];
    uVar4 = *(uint *)(((uint)local_98 & 0xffffe000) + 8);
    if (!CARRY4(uVar3,uVar5) && uVar3 + uVar5 <= uVar4) {
      uVar4 = 0;
    }
    uVar1 = uVar5;
    if (uVar4 == 0) {
      uVar1 = arm_copy_from_user(auStack_90,uVar3,uVar5);
    }
    if (uVar1 == 0) {
      auStack_90[(ushort)param_3[1]] = 0;
      iVar2 = rtw_atoi(auStack_90);
      if (iVar2 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: Set OID_RT_SET_DISABLE_BT_COEXIST: disable BT_COEXIST\n",&_LC1,&_LC1);
        }
        rtw_btcoex_HaltNotify(uVar6);
        rtw_btcoex_SetManualControl(uVar6,1);
        _rtw_write16(uVar6,0x870,0x300);
        _rtw_write16(uVar6,0x860,0x110);
        uVar6 = 0;
      }
      else {
        rtw_btcoex_SetManualControl(uVar6,0);
        uVar6 = 0;
      }
    }
    else {
      __memzero(auStack_90 + (uVar5 - uVar1),uVar1);
      uVar6 = 0xfffffff2;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar6 = 0xfffffff2;
  }
  else {
    local_98[1] = 0x80;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,
           "rtw_mp_disable_bt_coexist");
    uVar6 = 0xfffffff2;
  }
  return uVar6;
}
