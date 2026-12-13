// 功能：设置 txq_params_cmd。
// 名称：set_txq_params_cmd
// 地址：0x14602
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 set_txq_params_cmd(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_1c [2];

  local_1c[0] = param_2;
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
      iVar4 = _rtw_zmalloc(4);
      if (iVar4 == 0) {
        _rtw_mfree(iVar2,0x28);
        _rtw_mfree(puVar3,0x10);
        uVar1 = 0;
      }
      else {
        *puVar3 = 0x21;
        puVar3[1] = param_3;
        puVar3[2] = 4;
        puVar3[3] = iVar4;
        _rtw_memcpy(iVar4,local_1c);
        _rtw_init_listhead(iVar2 + 0x20);
        *(undefined2 *)(iVar2 + 4) = 0xc;
        *(undefined4 **)(iVar2 + 8) = puVar3;
        *(undefined4 *)(iVar2 + 0xc) = 0x10;
        *(undefined4 *)(iVar2 + 0x10) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        uVar1 = rtw_enqueue_cmd(param_1 + 0xf70,iVar2);
      }
    }
  }
  return uVar1;
}
