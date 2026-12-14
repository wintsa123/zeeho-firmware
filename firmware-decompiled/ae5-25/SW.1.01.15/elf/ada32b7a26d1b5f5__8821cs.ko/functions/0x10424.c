// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw_chset_is_chbw_valid、dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_init_listhead、rtw_enqueue_cmd，使用字符串 "rtw_createbss_cmd"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010424
// 地址：0x10424
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char FUN_00010424(int param_1,uint param_2,int param_3,undefined1 param_4,undefined1 param_5,
                 short param_6,char param_7,char param_8)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 auStack_40 [8];
  int local_38;

  if ((param_6 < 1 || (param_8 < '\0' || param_7 < '\0')) ||
     (iVar3 = rtw_chset_is_chbw_valid
                        (*(int *)(param_1 + 0x14) + 0x68c,(char)param_6,param_7,param_8,0,0),
     iVar3 != 0)) {
    puVar2 = (undefined1 *)dbg_rtw_zmalloc(8,1,"rtw_createbss_cmd",0x38c);
    cVar1 = '\0';
    if (puVar2 != (undefined1 *)0x0) {
      if (param_3 == 0) {
        *puVar2 = 0;
        puVar2[1] = param_4;
        puVar2[2] = param_5;
        *(short *)(puVar2 + 4) = param_6;
        puVar2[6] = param_7;
        puVar2[7] = param_8;
      }
      else {
        *puVar2 = 1;
      }
      if ((param_2 & 1) == 0) {
        iVar3 = dbg_rtw_zmalloc(0x28,1,"rtw_createbss_cmd",0x3a5);
        if (iVar3 == 0) {
          dbg_rtw_mfree(puVar2,8,1,"rtw_createbss_cmd",0x3a8);
          cVar1 = '\0';
        }
        else {
          _rtw_init_listhead(iVar3 + 0x20);
          *(undefined2 *)(iVar3 + 4) = 2;
          *(undefined1 **)(iVar3 + 8) = puVar2;
          *(undefined4 *)(iVar3 + 0xc) = 8;
          *(undefined4 *)(iVar3 + 0x10) = 0;
          *(undefined4 *)(iVar3 + 0x14) = 0;
          if ((param_2 & 2) == 0) {
            cVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar3);
          }
          else {
            *(undefined1 **)(iVar3 + 0x18) = auStack_40;
            rtw_sctx_init(auStack_40,2000);
            cVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar3);
            if (cVar1 == '\x01') {
              rtw_sctx_wait(auStack_40,"rtw_createbss_cmd");
              mutex_lock_interruptible(param_1 + 0x1000);
              if (local_38 == -1) {
                *(undefined4 *)(iVar3 + 0x18) = 0;
              }
              mutex_unlock(param_1 + 0x1000);
            }
          }
        }
      }
      else {
        iVar3 = createbss_hdl(param_1,puVar2);
        cVar1 = iVar3 == 0;
        dbg_rtw_mfree(puVar2,8,1,"rtw_createbss_cmd",0x3a2);
      }
    }
  }
  else {
    cVar1 = '\0';
  }
  return cVar1;
}
