// 功能：实现 rtw_set_auth：设置、写入或发送数据；调用 _rtw_zmalloc、_rtw_mfree、_rtw_memset、_rtw_init_listhead、rtw_enqueue_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_set_auth
// 地址：0x28d64
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_set_auth(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;

  iVar1 = _rtw_zmalloc(0x28);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined1 *)_rtw_zmalloc(4);
    if (puVar2 == (undefined1 *)0x0) {
      _rtw_mfree(iVar1,0x28);
      uVar3 = 0;
    }
    else {
      _rtw_memset(puVar2,0,4);
      *puVar2 = (char)*param_2;
      *(undefined2 *)(iVar1 + 4) = 5;
      *(undefined1 **)(iVar1 + 8) = puVar2;
      *(undefined4 *)(iVar1 + 0xc) = 4;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      _rtw_init_listhead(iVar1 + 0x20);
      uVar3 = rtw_enqueue_cmd(param_1 + 0xf70,iVar1);
    }
  }
  return uVar3;
}
