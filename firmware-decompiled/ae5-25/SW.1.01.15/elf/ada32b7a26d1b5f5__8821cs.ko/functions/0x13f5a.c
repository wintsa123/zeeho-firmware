// 功能：实现 session_tracker_cmd：处理相关业务逻辑；调用 dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_memcpy、_rtw_init_listhead、rtw_enqueue_cmd，使用字符串 "session_tracker_cmd"，根据条件分支处理，读写参数对象字段。
// 名称：session_tracker_cmd
// 地址：0x13f5a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1
session_tracker_cmd(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                   ,undefined4 param_6,undefined4 param_7)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;

  iVar2 = dbg_rtw_zmalloc(0x28,1,"session_tracker_cmd",0x1403);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    puVar3 = (undefined4 *)dbg_rtw_zmalloc(0x10,1,"session_tracker_cmd",0x1409);
    if (puVar3 == (undefined4 *)0x0) {
      dbg_rtw_mfree(iVar2,0x28,1,"session_tracker_cmd",0x140b);
      uVar1 = 0;
    }
    else {
      puVar4 = (undefined1 *)dbg_rtw_zmalloc(0x18,1,"session_tracker_cmd",0x1410);
      if (puVar4 == (undefined1 *)0x0) {
        dbg_rtw_mfree(iVar2,0x28,1,"session_tracker_cmd",0x1412);
        dbg_rtw_mfree(puVar3,0x10,1,"session_tracker_cmd",0x1413);
        uVar1 = 0;
      }
      else {
        *puVar4 = (char)param_2;
        *(undefined4 *)(puVar4 + 4) = param_3;
        if (param_2 != 2) {
          _rtw_memcpy(puVar4 + 8,param_4,4);
          _rtw_memcpy(puVar4 + 0xc,param_5,2);
          _rtw_memcpy(puVar4 + 0x10,param_6,4);
          _rtw_memcpy(puVar4 + 0x14,param_7,2);
        }
        *puVar3 = 0x17;
        puVar3[1] = 0;
        puVar3[2] = 0x18;
        puVar3[3] = puVar4;
        _rtw_init_listhead(iVar2 + 0x20);
        *(undefined2 *)(iVar2 + 4) = 0xc;
        *(undefined4 **)(iVar2 + 8) = puVar3;
        *(undefined4 *)(iVar2 + 0xc) = 0x10;
        *(undefined4 *)(iVar2 + 0x10) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        *(undefined1 *)(iVar2 + 0x1c) = 1;
        uVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
      }
    }
  }
  return uVar1;
}
