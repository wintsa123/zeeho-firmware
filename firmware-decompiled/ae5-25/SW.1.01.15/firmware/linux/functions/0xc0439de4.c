// 功能：初始化 dl_rq。
// 名称：init_dl_rq
// 地址：0xc0439de4
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_dl_rq(undefined4 *param_1)

{
  *param_1 = 0;
  init_dl_bw(param_1 + 4);
  return;
}
