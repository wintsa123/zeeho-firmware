// 功能：实现 session_tracker_cmd：处理相关业务逻辑；调用 _rtw_zmalloc、_rtw_mfree、_rtw_memcpy、_rtw_init_listhead、rtw_enqueue_cmd，根据条件分支处理，读写参数对象字段。
// 名称：session_tracker_cmd
// 地址：0x13980
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1
session_tracker_cmd(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                   ,undefined4 param_6,undefined4 param_7)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;

  iVar2 = _rtw_zmalloc(0x28);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    puVar3 = (undefined4 *)_rtw_zmalloc(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      _rtw_mfree(iVar2,0x28);
      uVar1 = 0;
    }
    else {
      puVar4 = (undefined1 *)_rtw_zmalloc(0x18);
      if (puVar4 == (undefined1 *)0x0) {
        _rtw_mfree(iVar2,0x28);
        _rtw_mfree(puVar3,0x10);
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
        uVar1 = rtw_enqueue_cmd(param_1 + 0xf70,iVar2);
      }
    }
  }
  return uVar1;
}
