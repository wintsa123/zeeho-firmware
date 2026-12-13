// 功能：功能未能确认；可见对 completion_done 的调用。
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
