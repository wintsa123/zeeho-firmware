// 功能：实现 mmc_is_req_done：检查条件或比较数据并返回判断结果；调用 completion_done，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_is_req_done
// 地址：0x10288
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint mmc_is_req_done(int param_1,int param_2)

{
  uint uVar1;

  if (*(int *)(param_1 + 600) == 0) {
    uVar1 = completion_done(param_2 + 0x10);
    return uVar1;
  }
  return (uint)*(byte *)(param_1 + 0x25c);
}
