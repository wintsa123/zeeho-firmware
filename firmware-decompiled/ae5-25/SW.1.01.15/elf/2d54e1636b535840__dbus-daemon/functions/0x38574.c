// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030b60、FUN_00030ce8、thunk_FUN_000307cc，使用字符串 "\r "，并访问全局量 DAT_00047624，根据条件分支处理。
// 名称：FUN_00038574
// 地址：0x38574
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00038574(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = param_1 + 0x18;
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  iVar1 = FUN_00030b60(iVar2,&DAT_00047624);
  if (((iVar1 == 0) ||
      (iVar1 = FUN_00030ce8(param_1 + 0x84,0,iVar2,*(undefined4 *)(param_1 + 0x1c)), iVar1 == 0)) ||
     (iVar1 = FUN_00030b60(iVar2,"\r\n"), iVar1 == 0)) {
    thunk_FUN_000307cc(iVar2,uVar3);
    return 0;
  }
  *(undefined **)(param_1 + 0x28) = &DAT_00058e2c;
  return 1;
}
