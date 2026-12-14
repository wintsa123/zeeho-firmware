// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_halmac_sdio_get_rx_addr、__aeabi_uidiv、_sd_read，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000b4a40
// 地址：0xb4a40
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool FUN_000b4a40(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar5 = param_1[1];
  uVar1 = rtw_halmac_sdio_get_rx_addr(iVar5,*(int *)(*param_1 + 0x4558) + 0x8346);
  iVar2 = (uint)((param_3 & 3) != 0) + (param_3 >> 2);
  iVar3 = iVar2 * 4;
  uVar4 = *(uint *)(iVar5 + 0xcfc);
  if (uVar4 < (uint)(iVar2 * 4)) {
    iVar3 = __aeabi_uidiv((uVar4 - 1) + iVar3,uVar4);
    iVar3 = uVar4 * iVar3;
  }
  iVar3 = _sd_read(param_1,uVar1,iVar3,param_4);
  return iVar3 == 0;
}
