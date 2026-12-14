// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007bed0
// 地址：0x7bed0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007bed0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;

  local_c = 0;
  while( true ) {
    iVar2 = FUN_00040112(param_2);
    if (iVar2 <= local_c) {
      return 0;
    }
    uVar1 = FUN_00040136(param_2,local_c);
    iVar2 = (**(code **)(param_1 + 0x28))(param_1,param_3,uVar1);
    if (iVar2 != 0) break;
    local_c = local_c + 1;
  }
  return uVar1;
}
