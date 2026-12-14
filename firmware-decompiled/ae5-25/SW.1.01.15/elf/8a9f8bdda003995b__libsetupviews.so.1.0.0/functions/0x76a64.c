// 功能：区间内存搬移辅助：将 [param_3, param_2) 的内容用 memcpy 复制到 param_1，目标等于源或长度为非正时直接返回。
// 名称：FUN_00076a64
// 地址：0x76a64
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00076a64(void *param_1,int param_2,void *param_3)

{
  if ((param_3 == param_1) || (param_2 - (int)param_1 < 1)) {
    return;
  }
  memcpy(param_1,param_3,param_2 - (int)param_1);
  return;
}
