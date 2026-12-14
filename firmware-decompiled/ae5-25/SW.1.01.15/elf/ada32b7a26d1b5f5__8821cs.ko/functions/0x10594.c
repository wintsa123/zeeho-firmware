// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw_rtnl_lock_needed、rtw_rfctl_is_disable_sw_channel_plan、dbg_rtw_zmalloc、_rtw_memcpy、dbg_rtw_mfree，使用字符串 "_rtw_set_chplan_cmd"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010594
// 地址：0x10594
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1
FUN_00010594(int param_1,uint param_2,undefined1 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_40 [8];
  int local_38;

  iVar3 = rtw_rtnl_lock_needed(*(undefined4 *)(param_1 + 0x14));
  iVar4 = rtw_rfctl_is_disable_sw_channel_plan(*(undefined4 *)(param_1 + 0x14));
  uVar1 = 0;
  if (iVar4 == 0) {
    if (param_5 == 0) {
      puVar5 = (undefined4 *)dbg_rtw_zmalloc(0x14,1,"_rtw_set_chplan_cmd",0x789);
      if (puVar5 == (undefined4 *)0x0) {
        return 0;
      }
      *puVar5 = param_6;
      puVar5[1] = param_7;
    }
    else {
      param_3 = *(undefined1 *)(param_5 + 2);
      puVar5 = (undefined4 *)dbg_rtw_zmalloc(0x14,1,"_rtw_set_chplan_cmd",0x789);
      if (puVar5 == (undefined4 *)0x0) {
        return 0;
      }
      *puVar5 = param_6;
      puVar5[1] = param_7;
      _rtw_memcpy(puVar5 + 2,param_5,6);
      *(undefined1 *)((int)puVar5 + 0xe) = 1;
    }
    *(undefined1 *)((int)puVar5 + 0xf) = param_3;
    *(bool *)(puVar5 + 4) = (param_2 & 3) == 0 || iVar3 != 0;
    if ((param_2 & 1) == 0) {
      iVar4 = dbg_rtw_zmalloc(0x28,1,"_rtw_set_chplan_cmd",0x7ac);
      if (iVar4 == 0) {
        dbg_rtw_mfree(puVar5,0x14,1,"_rtw_set_chplan_cmd",0x7af);
        uVar1 = 0;
      }
      else {
        _rtw_init_listhead(iVar4 + 0x20);
        *(undefined2 *)(iVar4 + 4) = 0xd;
        *(undefined4 **)(iVar4 + 8) = puVar5;
        *(undefined4 *)(iVar4 + 0xc) = 0x14;
        *(undefined4 *)(iVar4 + 0x10) = 0;
        *(undefined4 *)(iVar4 + 0x14) = 0;
        if ((param_2 & 2) == 0) {
          uVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar4);
        }
        else {
          *(undefined1 **)(iVar4 + 0x18) = auStack_40;
          rtw_sctx_init(auStack_40,2000);
          cVar2 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar4);
          if (cVar2 == '\x01') {
            rtw_sctx_wait(auStack_40,"_rtw_set_chplan_cmd");
            mutex_lock_interruptible(param_1 + 0x1000);
            if (local_38 == -1) {
              *(undefined4 *)(iVar4 + 0x18) = 0;
            }
            mutex_unlock(param_1 + 0x1000);
            if (local_38 == 0) {
              return 1;
            }
          }
          puVar5 = (undefined4 *)dbg_rtw_zmalloc(0x14,1,"_rtw_set_chplan_cmd",0x7c8);
          uVar1 = 0;
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = param_6;
            puVar5[1] = param_7;
            if (param_5 != 0) {
              _rtw_memcpy(puVar5 + 2,param_5,6);
              *(undefined1 *)((int)puVar5 + 0xe) = 1;
            }
            *(undefined1 *)((int)puVar5 + 0xf) = param_3;
            *(bool *)(puVar5 + 4) = iVar3 != 0;
            iVar3 = rtw_set_chplan_hdl(param_1,puVar5);
            uVar1 = iVar3 == 0;
            dbg_rtw_mfree(puVar5,0x14,1,"_rtw_set_chplan_cmd",0x7e5);
          }
        }
      }
    }
    else {
      iVar3 = rtw_set_chplan_hdl(param_1,puVar5);
      uVar1 = iVar3 == 0;
      dbg_rtw_mfree(puVar5,0x14,1,"_rtw_set_chplan_cmd",0x7a9);
    }
  }
  return uVar1;
}
