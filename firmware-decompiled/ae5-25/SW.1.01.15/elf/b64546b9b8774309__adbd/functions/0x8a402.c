// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d72a、FUN_0002e502、FUN_0002d868，根据条件分支处理，返回处理结果。
// 名称：FUN_0008a402
// 地址：0x8a402
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008a402(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002d72a(param_1,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0002e502(param_1,param_4);
    if (iVar1 < 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_0002d868(param_1,param_1,param_4);
    }
  }
  return uVar2;
}
