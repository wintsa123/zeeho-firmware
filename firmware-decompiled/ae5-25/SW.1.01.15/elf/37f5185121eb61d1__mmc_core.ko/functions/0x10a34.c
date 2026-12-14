// 功能：实现 mmc_read_bkops_status：查询、读取或获取所需数据；调用 __mmc_claim_host、mmc_get_ext_csd、mmc_release_host、kfree，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_read_bkops_status
// 地址：0x10a34
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_read_bkops_status(undefined4 *param_1)

{
  int iVar1;
  int local_14 [2];

  __mmc_claim_host(*param_1,0);
  iVar1 = mmc_get_ext_csd(param_1,local_14);
  mmc_release_host(*param_1);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0xab) = *(undefined1 *)(local_14[0] + 0xf6);
    *(undefined1 *)((int)param_1 + 0x292) = *(undefined1 *)(local_14[0] + 0x36);
    kfree();
  }
  return iVar1;
}
