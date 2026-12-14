// 功能：实现 ofld_func_cfg_87xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1bc、0x7c00，返回处理结果。
// 名称：ofld_func_cfg_87xx
// 地址：0xba13c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 ofld_func_cfg_87xx(int param_1,undefined4 *param_2)

{
  if ((*(int *)(param_1 + 0x1bc) == 2) && (0x7c00 < (uint)param_2[1])) {
    return 0x17;
  }
  *(undefined4 *)(param_1 + 0xe8) = *param_2;
  *(undefined4 *)(param_1 + 0xec) = param_2[1];
  return 0;
}
