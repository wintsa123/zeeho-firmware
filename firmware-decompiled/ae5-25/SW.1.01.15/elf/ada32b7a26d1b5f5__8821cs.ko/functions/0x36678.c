// 功能：实现 report_join_res：处理相关业务逻辑；调用 dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_init_listhead、ATOMIC_INC_RETURN、_rtw_memcpy，使用字符串 "report_join_res"，根据条件分支处理，读写参数对象字段。
// 名称：report_join_res
// 地址：0x36678
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 report_join_res(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;

  iVar2 = dbg_rtw_zmalloc(0x28,1,"report_join_res",0x2fd2);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    puVar3 = (undefined1 *)dbg_rtw_zmalloc(0x404,1,"report_join_res",0x2fd7);
    if (puVar3 == (undefined1 *)0x0) {
      dbg_rtw_mfree(iVar2,0x28,1,"report_join_res",0x2fd9);
      uVar4 = 0;
    }
    else {
      _rtw_init_listhead(iVar2 + 0x20);
      *(undefined2 *)(iVar2 + 4) = 0xb;
      *(undefined4 *)(iVar2 + 0xc) = 0x404;
      *(undefined1 **)(iVar2 + 8) = puVar3;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined2 *)(puVar3 + 2) = 0x400;
      *puVar3 = 2;
      uVar1 = ATOMIC_INC_RETURN(param_1 + 0x708);
      puVar3[1] = uVar1;
      _rtw_memcpy(puVar3 + 0x6d,param_1 + 0xb86,0x394);
      *(undefined4 *)(puVar3 + 0x1c) = param_2;
      *(undefined4 *)(puVar3 + 0x20) = param_2;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: report_join_res(%d, %u)\n",&_LC1,&_LC1,param_2,param_3);
      }
      rtw_joinbss_event_prehandle(param_1,puVar3 + 4,param_3);
      uVar4 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
    }
  }
  return uVar4;
}
