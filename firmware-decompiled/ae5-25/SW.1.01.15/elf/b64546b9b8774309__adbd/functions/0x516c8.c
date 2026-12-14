// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00051322、FUN_00024c12，操作全局量 DAT_000c0a3c，根据条件分支处理，返回处理结果。
// 名称：FUN_000516c8
// 地址：0x516c8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000516c8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_10;
  int *local_c;

  local_c = (int *)FUN_00051322(param_1,0xa7);
  if ((local_c == (int *)0x0) || (*local_c != 0x10)) {
    uVar1 = 0;
  }
  else {
    local_10 = *(undefined4 *)(local_c[1] + 8);
    uVar1 = FUN_00024c12(0,&local_10,*(undefined4 *)local_c[1],&DAT_000c0a3c);
  }
  return uVar1;
}
