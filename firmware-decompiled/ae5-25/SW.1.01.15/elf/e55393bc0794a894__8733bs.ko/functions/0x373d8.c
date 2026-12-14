// 功能：实现 report_add_sta_event：设置、写入或发送数据；调用 _rtw_zmalloc、_rtw_mfree、_rtw_init_listhead、ATOMIC_INC_RETURN、_rtw_memcpy，使用字符串 "%s%sRTW: report_add_sta_event: add STA "，根据条件分支处理，读写参数对象字段。
// 名称：report_add_sta_event
// 地址：0x373d8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void report_add_sta_event(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar2 = _rtw_zmalloc(0x28);
  if (iVar2 != 0) {
    puVar3 = (undefined1 *)_rtw_zmalloc(10);
    if (puVar3 == (undefined1 *)0x0) {
      _rtw_mfree(iVar2,0x28);
    }
    else {
      _rtw_init_listhead(iVar2 + 0x20);
      *(undefined2 *)(iVar2 + 4) = 0xb;
      *(undefined4 *)(iVar2 + 0xc) = 10;
      *(undefined1 **)(iVar2 + 8) = puVar3;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined2 *)(puVar3 + 2) = 6;
      *puVar3 = 3;
      uVar1 = ATOMIC_INC_RETURN(param_1 + 0x6c0);
      puVar3[1] = uVar1;
      _rtw_memcpy(puVar3 + 4,param_2,6);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: report_add_sta_event: add STA\n",&_LC1,&_LC1);
      }
      rtw_enqueue_cmd(param_1 + 0xf70,iVar2);
    }
  }
  return;
}
