// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ff6c、FUN_00081088、FUN_00040136，操作全局量 DAT_000e5258、DAT_000c6e80，根据条件分支处理，返回处理结果。
// 名称：FUN_0008118a
// 地址：0x8118a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008118a(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_2c [8];
  int local_c;

  local_2c[0] = param_1;
  if ((DAT_000e5258 == 0) || (local_c = FUN_0003ff6c(DAT_000e5258,local_2c), local_c == -1)) {
    uVar1 = FUN_00081088(local_2c,&DAT_000c6e80,5);
    return uVar1;
  }
  uVar1 = FUN_00040136(DAT_000e5258,local_c);
  return uVar1;
}
