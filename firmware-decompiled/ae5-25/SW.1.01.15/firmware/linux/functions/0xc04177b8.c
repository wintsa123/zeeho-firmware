// 功能：使用 remap_pfn_range 将 IPC 页帧范围映射到用户区。
// 名称：sp_ipc_mmap
// 地址：0xc04177b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_ipc_mmap(undefined4 param_1,int *param_2)

{
  uint uVar1;

  uVar1 = param_2[9];
  if (param_2[0x13] - 0x9c000U < 0x21) {
    uVar1 = uVar1 & 0xffffffc3;
    param_2[9] = uVar1;
  }
  remap_pfn_range(param_2,*param_2,param_2[0x13],param_2[1] - *param_2,uVar1);
  return;
}
