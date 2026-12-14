// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000841dc、FUN_00040112、FUN_00040136，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008423c
// 地址：0x8423c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008423c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_18;
  int local_14;
  int *local_10;
  int local_c;

  iVar2 = (param_1[1] + 0xfffffff) * 0x10 + *param_1;
  if (*(int *)(iVar2 + 8) == 0) {
    local_10 = param_1 + 3;
  }
  else {
    iVar2 = FUN_000841dc(param_1 + 3,*(undefined4 *)(iVar2 + 8));
    if (iVar2 == 0) {
      return 0;
    }
    local_10 = param_2;
  }
  local_14 = 1;
  local_c = *param_1;
  do {
    if ((param_1[1] <= local_14) || (iVar2 = *(int *)(local_c + 8), iVar2 == 0)) {
      if (local_10 == param_2) {
        uVar3 = 2;
      }
      else {
        *param_2 = param_1[3];
        uVar3 = 1;
      }
      return uVar3;
    }
    for (local_18 = 0; iVar1 = FUN_00040112(*(undefined4 *)(local_c + 0x14)), local_18 < iVar1;
        local_18 = local_18 + 1) {
      iVar1 = FUN_00040136(*(undefined4 *)(local_c + 0x14),local_18);
      if ((iVar2 == *(int *)(iVar1 + 4)) && (iVar1 = FUN_000841dc(local_10,iVar1), iVar1 == 0)) {
        return 0;
      }
    }
    local_14 = local_14 + 1;
    local_c = local_c + 0x10;
  } while( true );
}
