// 功能：实现 report_wmm_edca_update：设置、写入或发送数据；调用 dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_init_listhead、ATOMIC_INC_RETURN、rtw_enqueue_cmd，使用字符串 "report_wmm_edca_update"，根据条件分支处理，读写参数对象字段。
// 名称：report_wmm_edca_update
// 地址：0x36db4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void report_wmm_edca_update(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar2 = dbg_rtw_zmalloc(0x28,1,"report_wmm_edca_update",0x3005);
  if (iVar2 != 0) {
    puVar3 = (undefined1 *)dbg_rtw_zmalloc(5,1,"report_wmm_edca_update",0x300a);
    if (puVar3 == (undefined1 *)0x0) {
      dbg_rtw_mfree(iVar2,0x28,1,"report_wmm_edca_update",0x300c);
    }
    else {
      _rtw_init_listhead(iVar2 + 0x20);
      *(undefined2 *)(iVar2 + 4) = 0xb;
      *(undefined4 *)(iVar2 + 0xc) = 5;
      *(undefined1 **)(iVar2 + 8) = puVar3;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined2 *)(puVar3 + 2) = 1;
      *puVar3 = 5;
      uVar1 = ATOMIC_INC_RETURN(param_1 + 0x708);
      puVar3[1] = uVar1;
      puVar3[4] = 0;
      rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
    }
  }
  return;
}
