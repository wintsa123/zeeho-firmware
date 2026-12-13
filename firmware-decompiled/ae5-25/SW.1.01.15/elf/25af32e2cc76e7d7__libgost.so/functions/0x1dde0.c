// 功能：启动 hash。
// 名称：start_hash
// 地址：0x1dde0
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 start_hash(undefined4 *param_1)

{
  if (param_1[2] == 0) {
    return 0;
  }
  memset(param_1 + 4,0,0x20);
  memset(param_1 + 0xc,0,0x20);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  return 1;
}
