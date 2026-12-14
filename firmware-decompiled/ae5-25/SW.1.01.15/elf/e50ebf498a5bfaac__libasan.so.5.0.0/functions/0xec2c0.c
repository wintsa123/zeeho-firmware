// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ec26c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000ec2c0
// 地址：0xec2c0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000ec2c0(undefined4 param_1,int param_2,undefined4 *param_3,int *param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_000ec26c();
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = puVar1[1];
    uVar3 = puVar1[3];
    *param_3 = *puVar1;
    *param_4 = param_2 - iVar2;
    *param_5 = uVar3;
  }
  return puVar1 != (undefined4 *)0x0;
}
