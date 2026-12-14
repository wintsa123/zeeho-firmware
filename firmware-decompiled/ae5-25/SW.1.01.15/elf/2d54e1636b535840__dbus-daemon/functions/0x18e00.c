// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002353c，操作全局量 DAT_000592e4，根据条件分支处理，返回处理结果。
// 名称：FUN_00018e00
// 地址：0x18e00
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00018e00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)FUN_0002353c(param_1,DAT_000592e4,param_3,&DAT_000592e4,param_4);
  iVar2 = piVar1[0x10];
  iVar3 = *(int *)(*piVar1 + 0x20);
  if (iVar2 != iVar3) {
    piVar1[0x10] = iVar3;
  }
  return iVar2 != iVar3;
}
