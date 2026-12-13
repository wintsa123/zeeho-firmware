// 功能：功能未能确认。
// 名称：irq_get_percpu_devid_partition
// 地址：0xc043ea88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_get_percpu_devid_partition(uint param_1,undefined4 *param_2)

{
  int iVar1;

  if (((0xff < param_1) || (iVar1 = param_1 * 0x8c, iVar1 == 0x3f7f39bc)) ||
     (*(int *)(&DAT_c080c6a8 + iVar1) == 0)) {
    return 0xffffffea;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  *param_2 = **(undefined4 **)(&DAT_c080c6ac + iVar1);
  return 0;
}
