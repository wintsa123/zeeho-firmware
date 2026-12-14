// 功能：统计已置扫描标志且标识不等于当前实例首字的 GATT 应用记录，累加遍历上下文的半字计数。
// 名称：FUN_002dce4c
// 地址：0x2dce4c
// 组件：libGbtsTask.so
// 反编译器：Thumb 指令与遍历回调交叉复核

void FUN_002dce4c(byte *item, byte *walk)
{
  uint guard = __stack_chk_guard;
  if ((*(ushort *)(item + 0x54) & 2) && *(uint *)(item + 8) != **(uint **)walk)
    ++*(ushort *)(walk + 4);
  if (guard != __stack_chk_guard) __stack_chk_fail();
}
