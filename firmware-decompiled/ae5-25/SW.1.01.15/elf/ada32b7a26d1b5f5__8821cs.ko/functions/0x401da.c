// 功能：实现 support_short_GI：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xb14，返回处理结果。
// 名称：support_short_GI
// 地址：0x401da
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint support_short_GI(int param_1,ushort *param_2,uint param_3)

{
  if (*(char *)(param_1 + 0xb14) == '\0') {
    return 0;
  }
  return (int)(uint)*param_2 >> (param_3 & 1) + 5 & 1;
}
