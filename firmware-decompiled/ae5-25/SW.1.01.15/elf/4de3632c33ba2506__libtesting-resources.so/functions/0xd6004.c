// 功能：__xstat 的 Thumb 跳板包装：把参数重排为 r0=3、r1=原 r0、r2=原 r1 后跳到 0x86d60 的 PLT 项。
// 名称：FUN_000d6004
// 地址：0xd6004
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000d6004(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_00096d64)(3,param_1,param_2);
  return;
}
