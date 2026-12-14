// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00057004、FUN_00019a6c、FUN_00024624，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00057040
// 地址：0x57040
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00057040(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_11 [5];

  if ((param_1 == 0) || (*(int *)(param_2 + 0x38) == 0)) {
    iVar1 = FUN_00057004(param_2,*(undefined4 *)(param_2 + 0x48),10);
    if (iVar1 == 0) {
      iVar1 = FUN_00019a6c(*(undefined4 *)(param_2 + 0x48),param_2 + 0x58);
      *(int *)(param_2 + 0x50) = *(int *)(param_2 + 0x48) + iVar1;
      return 0;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x54) = 0;
    *(undefined8 *)(param_2 + 0x58) = 0;
    iVar1 = 0;
    local_11[0] = 0;
    FUN_00024624(0,*(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x4c),param_2 + 0x50,
                 param_2 + 0x58,(undefined4 *)(param_2 + 0x54),local_11);
  }
  return iVar1;
}
