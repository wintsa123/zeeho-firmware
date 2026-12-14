// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_0009a1e8、FUN_00040136、FUN_00083f84，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008404e
// 地址：0x8404e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008404e(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  local_c = 0;
  while( true ) {
    iVar1 = FUN_00040112(*(undefined4 *)(param_1 + -0xc));
    if (iVar1 <= local_c) {
      if ((*(int *)(param_1 + -8) == 0) ||
         (iVar1 = FUN_0009a1e8(param_1,*param_2,*(undefined4 *)(param_1 + -8),0), iVar1 != 0)) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    uVar2 = FUN_00040136(*(undefined4 *)(param_1 + -0xc),local_c);
    iVar1 = FUN_00083f84(param_1,param_2,uVar2,param_3);
    if (iVar1 == 0) break;
    local_c = local_c + 1;
  }
  return 0;
}
