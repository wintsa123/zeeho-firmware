// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_memset、_rtw_memcpy、_rtw_init_listhead，使用字符串 "rtw_ap_set_key"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0004f00a
// 地址：0x4f00a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0004f00a(int param_1,undefined4 param_2,uint param_3,byte param_4,undefined1 param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;

  iVar1 = dbg_rtw_zmalloc(0x28,1,"rtw_ap_set_key",0xb0d);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined1 *)dbg_rtw_zmalloc(0x23,1,"rtw_ap_set_key",0xb12);
    if (puVar2 == (undefined1 *)0x0) {
      dbg_rtw_mfree(iVar1,0x28,1,"rtw_ap_set_key",0xb14);
      uVar3 = 0;
    }
    else {
      _rtw_memset(puVar2,0,0x23);
      puVar2[1] = param_4;
      if ((param_3 & 0xfb) == 1) {
        *(byte *)(param_1 + 0x183a) = (byte)(1 << (uint)param_4) | *(byte *)(param_1 + 0x183a);
      }
      *puVar2 = (char)param_3;
      puVar2[2] = param_5;
      switch(param_3) {
      case 1:
        uVar3 = 5;
        break;
      default:
        uVar3 = 0x10;
        break;
      case 5:
        uVar3 = 0xd;
        break;
      case 0x14:
      case 0x17:
        uVar3 = 0x20;
      }
      _rtw_memcpy(puVar2 + 3,param_2,uVar3);
      *(undefined2 *)(iVar1 + 4) = 6;
      *(undefined1 **)(iVar1 + 8) = puVar2;
      *(undefined4 *)(iVar1 + 0xc) = 0x23;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      _rtw_init_listhead(iVar1 + 0x20);
      uVar3 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar1);
    }
  }
  return uVar3;
}
