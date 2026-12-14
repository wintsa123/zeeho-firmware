// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_0003fe3e，根据条件分支处理，返回处理结果。
// 名称：FUN_0007f0a6
// 地址：0x7f0a6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007f0a6(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (iVar1 = FUN_00040112(param_1), iVar1 <= param_2)) || (param_2 < 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0003fe3e(param_1,param_2);
  }
  return uVar2;
}
