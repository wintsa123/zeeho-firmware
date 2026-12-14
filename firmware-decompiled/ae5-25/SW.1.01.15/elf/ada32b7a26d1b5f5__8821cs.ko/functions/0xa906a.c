// 功能：实现 halbtcoutsrc_SetAtomic：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：halbtcoutsrc_SetAtomic
// 地址：0xa906a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 halbtcoutsrc_SetAtomic(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  *param_2 = param_3;
  return 1;
}
