// 功能：当产测缓存已占用时释放忙标志、保存传入指针并标记待处理。
// 名称：FUN_08036abc
// 地址：0x8036abc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08036abc(undefined4 param_1)

{
  if (DAT_200003b4 == '\x01') {
    DAT_200003b4 = 0;
    _DAT_200078e4 = param_1;
    DAT_200078e8 = 1;
    return 0;
  }
  return 1;
}
