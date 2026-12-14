// 功能：实现 p2p_protocol_wk_cmd：处理相关业务逻辑；调用 _rtw_zmalloc、_rtw_mfree、_rtw_init_listhead、rtw_enqueue_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：p2p_protocol_wk_cmd
// 地址：0x1245a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 p2p_protocol_wk_cmd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r2;

  if (*(int *)(param_1 + 0x437c) == 0) {
    uVar1 = 1;
  }
  else {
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
        *puVar3 = 9;
        puVar3[1] = param_2;
        puVar3[2] = 0;
        puVar3[3] = 0;
        _rtw_init_listhead(iVar2 + 0x20);
        *(undefined2 *)(iVar2 + 4) = 0xc;
        *(undefined4 **)(iVar2 + 8) = puVar3;
        *(undefined4 *)(iVar2 + 0xc) = 0x10;
        *(undefined4 *)(iVar2 + 0x10) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        uVar1 = rtw_enqueue_cmd(param_1 + 0xf70,iVar2,extraout_r2,0x10,param_4);
      }
    }
  }
  return uVar1;
}
