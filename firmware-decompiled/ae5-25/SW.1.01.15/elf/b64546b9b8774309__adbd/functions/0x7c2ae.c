// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_0004cee2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007c2ae
// 地址：0x7c2ae
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c2ae(int param_1)

{
  int iVar1;
  int iVar2;
  int local_10;
  int local_c;

  local_c = FUN_00040112(*(undefined4 *)(param_1 + 0x54));
  do {
    do {
      local_c = local_c + -1;
      if (local_c < 0) {
        return 1;
      }
      iVar1 = FUN_00040136(*(undefined4 *)(param_1 + 0x54),local_c);
    } while ((local_c != 0) && ((*(uint *)(iVar1 + 0x28) & 0x20) != 0));
    local_10 = FUN_00040112(*(undefined4 *)(param_1 + 0x54));
    while (local_10 = local_10 + -1, local_c < local_10) {
      iVar2 = FUN_00040136(*(undefined4 *)(param_1 + 0x54),local_10);
      if ((*(int *)(iVar2 + 0x4c) != 0) &&
         (iVar2 = FUN_0004cee2(iVar1,*(int *)(iVar2 + 0x4c)), iVar2 != 0)) {
        *(int *)(param_1 + 100) = iVar2;
        *(int *)(param_1 + 0x60) = local_c;
        *(int *)(param_1 + 0x68) = iVar1;
        iVar2 = (**(code **)(param_1 + 0x20))(0,param_1);
        if (iVar2 == 0) {
          return 0;
        }
      }
    }
  } while( true );
}
