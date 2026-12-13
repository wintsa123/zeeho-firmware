// 功能：读取 work_pool。
// 名称：get_work_pool
// 地址：0xc042a6b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint get_work_pool(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  if ((uVar1 & 4) != 0) {
    return *(uint *)(uVar1 & 0xffffff00);
  }
  if (uVar1 >> 5 == 0x7ffffff) {
    return 0;
  }
  if ((_DAT_c0838384 == (uint *)0x0) || ((uVar1 >> 5 & 0xffffff00) != *_DAT_c0838384)) {
    uVar1 = idr_find_slowpath(&DAT_c0838384);
    return uVar1;
  }
  return _DAT_c0838384[(uVar1 >> 5 & 0xff) + 2];
}
