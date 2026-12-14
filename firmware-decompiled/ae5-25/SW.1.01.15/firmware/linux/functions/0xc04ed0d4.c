// 功能：debugfs u8 属性读回调：读取 u8 存储并零扩展为 64 位值写入 simple_attr 的结果缓冲。
// 名称：debugfs_u8_get
// 地址：0xc04ed0d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 debugfs_u8_get(byte *param_1,uint *param_2)

{
  *param_2 = (uint)*param_1;
  param_2[1] = 0;
  return 0;
}
