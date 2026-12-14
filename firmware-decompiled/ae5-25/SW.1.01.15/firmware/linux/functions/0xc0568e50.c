// 功能：secondary pool 转移包装：当输出池低于阈值且可转移时调用 _xfer_secondary_pool。
// 名称：xfer_secondary_pool
// 地址：0xc0568e50
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfer_secondary_pool(int *param_1,int param_2)

{
  if (((param_1[3] == 0) || ((uint)(param_2 << 6) <= (uint)param_1[10])) ||
     (*(int *)(*param_1 + 0x10) < param_1[10])) {
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1e) < 0) {
    _xfer_secondary_pool();
    return;
  }
  if (-36000 - param_1[8] < 0) {
    return;
  }
  param_1[8] = -30000;
  _xfer_secondary_pool();
  return;
}
