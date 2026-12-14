// 功能：实现 mmc_hs400_to_hs200：处理相关业务逻辑；调用 mmc_set_clock、__mmc_switch、mmc_set_timing、FUN_00012fe4、FUN_00012f9c，使用字符串 "mmc_hs400_to_hs200"，根据条件分支处理，读写参数对象字段。
// 名称：mmc_hs400_to_hs200
// 地址：0x14d58
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_hs400_to_hs200(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  mmc_set_clock(iVar2,param_1[0x8e]);
  iVar1 = __mmc_switch(param_1,1,0xb9,1,param_1[0x8b],1,0,1);
  if (iVar1 == 0) {
    mmc_set_timing(iVar2,8);
    iVar1 = FUN_00012fe4(param_1);
    if ((iVar1 == 0) && (iVar1 = __mmc_switch(param_1,1,0xb7,2,param_1[0x8b],1,0,1), iVar1 == 0)) {
      mmc_set_timing(iVar2,1);
      iVar1 = FUN_00012fe4(param_1);
      if ((iVar1 == 0) &&
         (iVar1 = __mmc_switch(param_1,1,0xb9,(param_1[0xcb] & 0xfU) << 4 | 2,param_1[0x8b],1,0,1),
         iVar1 == 0)) {
        mmc_set_timing(iVar2,9);
        iVar1 = FUN_00012fe4(param_1);
        if (iVar1 == 0) {
          FUN_00012f9c(param_1);
          return 0;
        }
      }
    }
  }
  iVar2 = *(int *)(*param_1 + 0x34);
  if (iVar2 == 0) {
    iVar2 = *(int *)(*param_1 + 0x10);
  }
  printk(&_LC3,iVar2,"mmc_hs400_to_hs200",iVar1);
  return iVar1;
}
