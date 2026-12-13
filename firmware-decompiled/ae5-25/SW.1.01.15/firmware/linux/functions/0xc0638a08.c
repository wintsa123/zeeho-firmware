// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：bpf_csum_update
// 地址：0xc0638a08
// 组件：Linux
// 反编译器：Ghidra 12.2

ulonglong bpf_csum_update(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;

  if ((*(byte *)(param_1 + 0x65) & 3) == 2) {
    uVar1 = param_3 + *(uint *)(param_1 + 0x6c) + (uint)CARRY4(param_3,*(uint *)(param_1 + 0x6c));
    *(uint *)(param_1 + 0x6c) = uVar1;
    return (ulonglong)uVar1;
  }
  return 0xfffffffffffffdf4;
}
