// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e39e4、FUN_000ec26c、FUN_000e3a54、FUN_000eb764，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000ec2e4
// 地址：0xec2e4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000ec2e4(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = param_1 + 0x38;
  FUN_000e39e4(iVar3);
  puVar1 = (undefined4 *)FUN_000ec26c(param_1,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_000e3a54(iVar3);
    return 0;
  }
  uVar2 = *puVar1;
  *param_4 = param_2 - puVar1[1];
  if (param_3 != (undefined4 *)0x0) {
    uVar2 = FUN_000eb764(param_1,uVar2);
    *param_3 = uVar2;
  }
  FUN_000e3a54(iVar3);
  return 1;
}
