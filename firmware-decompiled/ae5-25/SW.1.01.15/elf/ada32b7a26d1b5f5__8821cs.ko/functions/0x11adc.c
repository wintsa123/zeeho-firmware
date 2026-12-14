// 功能：实现 rtw_set_chbw_cmd：设置、写入或发送数据；调用 printk、s、dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_init_listhead，使用字符串 "%s%sRTW: %s(%s) ch:%u, bw:%u, ch_offset:%u "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_set_chbw_cmd
// 地址：0x11adc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte rtw_set_chbw_cmd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     byte param_5)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 auStack_38 [8];
  int local_30;

  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) ch:%u, bw:%u, ch_offset:%u\n",&_LC0,&_LC0,"rtw_set_chbw_cmd",
           *(undefined4 *)(param_1 + 0x46a4),param_2,param_3,param_4);
  }
  puVar2 = (undefined1 *)dbg_rtw_zmalloc(3,1,"rtw_set_chbw_cmd",0x738);
  bVar1 = 0;
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = (char)param_2;
    puVar2[1] = (char)param_3;
    puVar2[2] = (char)param_4;
    bVar1 = param_5 & 1;
    if ((param_5 & 1) == 0) {
      iVar3 = dbg_rtw_zmalloc(0x28,1,"rtw_set_chbw_cmd",0x749);
      if (iVar3 == 0) {
        dbg_rtw_mfree(puVar2,3,1,"rtw_set_chbw_cmd",0x74b);
      }
      else {
        _rtw_init_listhead(iVar3 + 0x20);
        *(undefined2 *)(iVar3 + 4) = 9;
        *(undefined1 **)(iVar3 + 8) = puVar2;
        *(undefined4 *)(iVar3 + 0xc) = 3;
        *(undefined4 *)(iVar3 + 0x10) = 0;
        *(undefined4 *)(iVar3 + 0x14) = 0;
        if ((param_5 & 2) == 0) {
          bVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar3);
        }
        else {
          *(undefined1 **)(iVar3 + 0x18) = auStack_38;
          rtw_sctx_init(auStack_38,10000);
          bVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar3);
          if (bVar1 == 1) {
            rtw_sctx_wait(auStack_38,"rtw_set_chbw_cmd");
            mutex_lock_interruptible(param_1 + 0x1000);
            if (local_30 == -1) {
              *(undefined4 *)(iVar3 + 0x18) = 0;
            }
            mutex_unlock(param_1 + 0x1000);
          }
        }
      }
    }
    else {
      iVar3 = rtw_set_chbw_hdl(param_1,puVar2);
      bVar1 = iVar3 == 0;
      dbg_rtw_mfree(puVar2,3,1,"rtw_set_chbw_cmd",0x746);
    }
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) res:%u\n",&_LC0,&_LC0,"rtw_set_chbw_cmd",
           *(undefined4 *)(param_1 + 0x46a4),bVar1);
  }
  return bVar1;
}
