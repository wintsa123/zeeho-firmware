// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007ef42、FUN_0002c2a0、FUN_0004b1f4，操作全局量 DAT_000c2530，根据条件分支处理，返回处理结果。
// 名称：FUN_0004b220
// 地址：0x4b220
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b220(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;

  uVar1 = FUN_0007ef42(param_1);
  local_c = FUN_0002c2a0(uVar1);
  if (local_c == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_0004b1f4(&local_c,&DAT_000c2530,0xb);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
