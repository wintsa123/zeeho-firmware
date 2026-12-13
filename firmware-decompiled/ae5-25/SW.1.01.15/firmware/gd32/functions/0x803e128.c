// 功能：依据延时链表首项更新最近唤醒时刻，链表为空时使用无到期时间标记。
// 名称：FUN_0803e128
// 地址：0x803e128
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803e128(void)

{
  if (*_DAT_2000e3a0 == 0) {
    _DAT_2000e44c = 0xffffffff;
    return;
  }
  _DAT_2000e44c = *(undefined4 *)(*(int *)(_DAT_2000e3a0[3] + 0xc) + 4);
  return;
}
