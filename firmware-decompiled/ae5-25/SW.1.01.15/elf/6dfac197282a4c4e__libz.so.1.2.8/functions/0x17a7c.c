// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017824、FUN_000179c4、FUN_000178c0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00017a7c
// 地址：0x17a7c
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00017a7c(int *param_1)

{
  int iVar1;

  do {
    iVar1 = param_1[0xc];
    if (iVar1 == 1) {
      iVar1 = FUN_00017824(param_1,param_1[10],param_1[7] << 1,param_1);
      if (iVar1 == -1) {
        return 0xffffffff;
      }
      param_1[1] = param_1[10];
      return 0;
    }
    if (iVar1 == 2) {
      param_1[0x1d] = param_1[7] << 1;
      param_1[0x1c] = param_1[10];
      iVar1 = FUN_000179c4(param_1);
      if (iVar1 == -1) {
        return 0xffffffff;
      }
    }
    else if (iVar1 == 0) {
      iVar1 = FUN_000178c0(param_1);
      if (iVar1 == -1) {
        return 0xffffffff;
      }
      if (param_1[0xc] == 0) {
        return 0;
      }
    }
    if (*param_1 != 0) {
      return 0;
    }
  } while ((param_1[0x10] == 0) || (param_1[0x1a] != 0));
  return 0;
}
