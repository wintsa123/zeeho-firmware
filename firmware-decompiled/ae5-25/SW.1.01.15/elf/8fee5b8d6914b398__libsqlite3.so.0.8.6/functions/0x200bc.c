// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ffd0、FUN_00020120，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000200bc
// 地址：0x200bc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_000200bc(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = (**(code **)(param_1 + 4))();
  if ((uVar1 != 0) || ((*(uint *)(param_2 + 4) & 0x804000) != 0)) {
    return uVar1 & 2;
  }
  if (((*(int *)(param_2 + 0xc) == 0) || (iVar2 = FUN_000200bc(param_1), iVar2 == 0)) &&
     ((*(int *)(param_2 + 0x10) == 0 || (iVar2 = FUN_000200bc(param_1), iVar2 == 0)))) {
    if (*(int *)(param_2 + 4) << 0x14 < 0) {
      iVar2 = FUN_0001ffd0(param_1,*(undefined4 *)(param_2 + 0x14));
    }
    else {
      if (*(int *)(param_2 + 0x14) == 0) {
        return 0;
      }
      iVar2 = FUN_00020120(param_1);
    }
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 2;
}
