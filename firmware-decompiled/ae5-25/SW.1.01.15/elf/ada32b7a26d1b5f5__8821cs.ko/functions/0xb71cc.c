// 功能：实现 _halmac_sdio_reg_read_n：查询、读取或获取所需数据；调用 __aeabi_uidiv、dbg_rtw_zmalloc、rtw_sdio_read_cmd53、printk、_rtw_memcpy，使用字符串 "_halmac_sdio_reg_read_n"，根据条件分支处理，读写参数对象字段。
// 名称：_halmac_sdio_reg_read_n
// 地址：0xb71cc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _halmac_sdio_reg_read_n(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;

  uVar4 = 0;
  if (param_4 != 0) {
    iVar2 = (uint)((param_3 & 3) != 0) + (param_3 >> 2);
    iVar3 = iVar2 * 4;
    uVar5 = *(uint *)(param_1 + 0xcfc);
    if (uVar5 < (uint)(iVar2 * 4)) {
      iVar3 = __aeabi_uidiv((uVar5 - 1) + iVar3,uVar5);
      iVar3 = uVar5 * iVar3;
    }
    iVar2 = dbg_rtw_zmalloc(iVar3,1,"_halmac_sdio_reg_read_n",0xcc);
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      iVar1 = rtw_sdio_read_cmd53(param_1,param_2,iVar2,iVar3);
      if (iVar1 == 0) {
        uVar4 = 0;
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s: I/O FAIL!\n",&_LC1,&_LC1,"_halmac_sdio_reg_read_n");
        }
      }
      else {
        _rtw_memcpy(param_4,iVar2,param_3);
        uVar4 = 1;
      }
      dbg_rtw_mfree(iVar2,iVar3,1,"_halmac_sdio_reg_read_n",0xd9);
    }
  }
  return uVar4;
}
