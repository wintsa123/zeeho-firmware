// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000256e4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00025940
// 地址：0x25940
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00025940(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_2c [2];

  uVar2 = (uint)*(byte *)(param_1 + 0x3b);
  if (uVar2 == 0) {
    return param_2;
  }
  iVar3 = param_1 + uVar2 * 0x48;
  iVar5 = uVar2 * 0x48 + -8;
  do {
    iVar4 = iVar3 + uVar2 * -0x48;
    iVar1 = *(int *)(iVar4 + iVar5);
    local_2c[0] = 0;
    if (iVar1 != 0) {
      local_2c[0] = 1;
      FUN_000256e4(iVar1,local_2c);
      *(undefined4 *)(iVar3 + -4) = 0;
      *(undefined4 *)(iVar4 + iVar5) = 0;
    }
    iVar3 = iVar3 + -0x48;
    if (param_2 == 0) {
      param_2 = local_2c[0];
    }
  } while (iVar3 != param_1);
  return param_2;
}
