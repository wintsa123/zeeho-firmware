// 功能：实现 rtw_write_bcnlen_to_fw_cmd：设置、写入或发送数据；调用 _rtw_zmalloc、_rtw_mfree、_rtw_init_listhead、rtw_enqueue_cmd，根据条件分支处理，读写参数对象字段。
// 名称：rtw_write_bcnlen_to_fw_cmd
// 地址：0x1468a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1
rtw_write_bcnlen_to_fw_cmd(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 extraout_r2;

  iVar2 = _rtw_zmalloc(0x28);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    puVar3 = (undefined2 *)_rtw_zmalloc(2);
    if (puVar3 == (undefined2 *)0x0) {
      _rtw_mfree(iVar2,0x28);
      uVar1 = 0;
    }
    else {
      *puVar3 = param_2;
      _rtw_init_listhead(iVar2 + 0x20);
      *(undefined2 *)(iVar2 + 4) = 0x18;
      *(undefined2 **)(iVar2 + 8) = puVar3;
      *(undefined4 *)(iVar2 + 0xc) = 2;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      uVar1 = rtw_enqueue_cmd(param_1 + 0xf70,iVar2,extraout_r2,0,param_4);
    }
  }
  return uVar1;
}
