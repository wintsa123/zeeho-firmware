// 功能：Sierra 无线调制解调器存储模式初始化：读取 SWOC 信息（重试 3 次），若为 USB 接口则创建 sysfs 文件，否则切换到存储模式。
// 名称：sierra_ms_init
// 地址：0xc05ce648
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05ce6e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sierra_ms_init(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_1 + 0xc);
  scsi_get_host_dev(param_1 + -0x3b0);
  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  iVar3 = 3;
  while (iVar2 = sierra_get_swoc_info(uVar4,iVar1), iVar2 < 0) {
    schedule_timeout_uninterruptible(200);
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      kfree(iVar1);
      return 0xfffffffb;
    }
  }
  if (*(ushort *)(iVar1 + 9) - 0x7100 < 0xf00 || (*(ushort *)(iVar1 + 9) - 0x2100 & 0xffff) < 0xf00)
  {
    kfree(iVar1);
    device_create_file(*(int *)(param_1 + 0x10) + 0x20,&DAT_c08277bc);
    return 0;
  }
  sierra_set_ms_mode_constprop_0(uVar4);
  kfree(iVar1);
  return 0xfffffffb;
}
