// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffe8、0x414、0x418，返回处理结果。
// 名称：FUN_ram_02dbfd46
// 地址：0x2dbfd46
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbfd46(int param_1,undefined4 *param_2)

{
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    return 0xffffffe8;
  }
  *param_2 = 0;
  if (((*(uint *)(param_1 + 0x414) >> 1 & 1) == 0) || (*(int *)(param_1 + 0x418) == 0)) {
    return 0;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x41c);
  return 0;
}
