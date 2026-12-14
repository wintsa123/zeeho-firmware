// 功能：显示 hctx 的派发统计：按批大小 0、1、2、4、8、16、32+ 分组输出 dispatched 计数。
// 名称：blk_mq_hw_sysfs_dispatched_show
// 地址：0xc0522f44
// 组件：Linux
// 反编译器：Ghidra 12.2

char * blk_mq_hw_sysfs_dispatched_show(int param_1,char *param_2)

{
  int iVar1;
  char *param0;
  uint uVar2;
  ulong *puVar3;

  iVar1 = sprintf(param_2,"%8u\t%lu\n",0,*(ulong *)(param_1 + 0x60));
  uVar2 = 0;
  param0 = param_2 + iVar1;
  puVar3 = (ulong *)(param_1 + 100);
  do {
    iVar1 = sprintf(param0,"%8u\t%lu\n",1 << (uVar2 & 0xff),*puVar3);
    uVar2 = uVar2 + 1;
    param0 = param0 + iVar1;
    puVar3 = puVar3 + 1;
  } while (uVar2 != 5);
  iVar1 = sprintf(param0,"%8u+\t%lu\n",0x20,*(ulong *)(param_1 + 0x78));
  return param0 + (iVar1 - (int)param_2);
}
