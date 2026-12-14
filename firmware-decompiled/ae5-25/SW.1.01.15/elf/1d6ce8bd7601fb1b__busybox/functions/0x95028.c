// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004fe14，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00095028
// 地址：0x95028
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00095028(int *param_1)

{
  uint uVar1;
  byte *pbVar2;

  pbVar2 = (byte *)*param_1;
  if (param_1[4] == 0) {
    uVar1 = (uint)*pbVar2;
  }
  else if (((pbVar2 == (byte *)0x0) || (uVar1 = (uint)*pbVar2, uVar1 == 0)) &&
          (uVar1 = param_1[1], uVar1 == 0)) {
    uVar1 = FUN_0004fe14(param_1);
    if (*param_1 == 0) {
      param_1[1] = uVar1;
    }
    else {
      *param_1 = *param_1 + -1;
    }
  }
  return uVar1;
}
