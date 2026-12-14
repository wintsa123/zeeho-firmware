// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000508f4、FUN_00050918，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00050ce8
// 地址：0x50ce8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00050ce8(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1;
  *param_3 = 0;
  param_1[0x156] = 0;
  if (((iVar2 < 0x301) || (iVar2 = FUN_000508f4(), iVar2 == 0)) ||
     (iVar2 = *(int *)(param_2 + 0x268), *(int *)(iVar2 + 0x98) == 0)) {
    return 2;
  }
  uVar1 = FUN_00050918(param_1,*(undefined4 *)(iVar2 + 0x90),*(undefined4 *)(iVar2 + 0x94),
                       param_2 + 0x2c,*(undefined4 *)(param_2 + 0x28),param_3);
  return uVar1;
}
