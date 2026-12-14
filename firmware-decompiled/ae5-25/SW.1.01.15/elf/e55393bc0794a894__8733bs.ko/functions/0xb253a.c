// 功能：实现 rtl8733bs_read_port：查询、读取或获取所需数据；调用 rtw_halmac_sdio_get_rx_addr、__aeabi_uidiv、_rtw_zmalloc、rtw_sdio_read_cmd53、_rtw_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtl8733bs_read_port
// 地址：0xb253a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8733bs_read_port(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar1 = rtw_halmac_sdio_get_rx_addr
                    (param_1,*(int *)(*(int *)(param_1 + 0xf8) + 0x44f0) + 0xa32e,
                     *(int *)(param_1 + 0xf8),0x44f0,param_4);
  uVar3 = *(uint *)(param_1 + 0xd5c);
  uVar4 = param_2;
  if (uVar3 < param_2) {
    iVar2 = __aeabi_uidiv((param_2 - 1) + uVar3,uVar3);
    uVar4 = uVar3 * iVar2;
    if (param_2 != uVar4) {
      iVar2 = _rtw_zmalloc(uVar4);
      if (iVar2 == 0) {
        return 0;
      }
      uVar1 = rtw_sdio_read_cmd53(param_1,uVar1,iVar2,uVar4);
      _rtw_memcpy(param_3,iVar2,param_2);
      _rtw_mfree(iVar2,uVar4);
      return uVar1;
    }
  }
  uVar1 = rtw_sdio_read_cmd53(param_1,uVar1,param_3,uVar4);
  return uVar1;
}
