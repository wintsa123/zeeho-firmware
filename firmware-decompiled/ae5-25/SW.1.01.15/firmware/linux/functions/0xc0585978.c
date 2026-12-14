// 功能：查询设备探测是否全部完成：根据正在进行的 probe 计数返回 0 或 -EBUSY。
// 名称：driver_probe_done
// 地址：0xc0585978
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 driver_probe_done(void)

{
  undefined4 uVar1;

  if (_DAT_c08497b8 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffff0;
  }
  return uVar1;
}
