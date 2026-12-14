// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d130、FUN_000305a8、FUN_0002d028，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002eccc
// 地址：0x2eccc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002eccc(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_0002d130(param_1[3]);
  iVar2 = *param_1 + *param_2 * 8;
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
  iVar1 = *param_2;
  iVar2 = *(int *)(*param_1 + iVar1 * 8 + 4);
  if (iVar2 < 1) {
    iVar2 = -1;
    *(undefined4 *)(*param_1 + iVar1 * 8) = 0xffffffff;
    *param_2 = -1;
    iVar3 = param_1[2];
    param_1[2] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      FUN_000305a8(*param_1);
      *param_1 = 0;
      param_1[1] = 0;
      FUN_0002d028(param_1[3]);
      return;
    }
  }
  FUN_0002d028(param_1[3],iVar2,iVar1,param_4);
  return;
}
