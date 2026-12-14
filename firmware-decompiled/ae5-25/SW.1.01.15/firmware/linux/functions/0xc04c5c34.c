// 功能：auxv_open：打开 /proc/pid/auxv；proc_mem_open 以模式 9 获取目标 mm 并存入 file->private_data(+0x78)，成功返回 0，失败返回错误码。
// 名称：auxv_open
// 地址：0xc04c5c34
// 组件：Linux
// 反编译器：Ghidra 12.2

uint auxv_open(undefined4 param_1,int param_2)

{
  uint uVar1;

  uVar1 = proc_mem_open(param_1,9);
  if (uVar1 < 0xfffff001) {
    *(uint *)(param_2 + 0x78) = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}
