// 功能：实现 sdio_enable_func：初始化、分配或创建对象并建立所需关联；调用 mmc_io_rw_direct、__msecs_to_jiffies，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sdio_enable_func
// 地址：0x18f20
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int sdio_enable_func(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte local_19;

  if (param_1 == (undefined4 *)0x0) {
    return -0x16;
  }
  iVar1 = mmc_io_rw_direct(*param_1,0,0,2,0,&local_19);
  if (iVar1 == 0) {
    uVar3 = 1 << (param_1[0x51] & 0xff) & 0xffU | (uint)local_19;
    local_19 = (byte)uVar3;
    iVar1 = mmc_io_rw_direct(*param_1,1,0,2,uVar3,0);
    if (iVar1 == 0) {
      iVar2 = __msecs_to_jiffies(param_1[0x56]);
      iVar2 = jiffies + iVar2;
      while( true ) {
        iVar1 = mmc_io_rw_direct(*param_1,0,0,3,0,&local_19);
        if ((iVar1 != 0) || (((int)(uint)local_19 >> (param_1[0x51] & 0xff)) << 0x1f < 0)) break;
        if (iVar2 - jiffies < 0) {
          return -0x3e;
        }
      }
    }
  }
  return iVar1;
}
