// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030c1c、FUN_00030974、FUN_00030ce8、FUN_00030074、FUN_00030cd4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000300c4
// 地址：0x300c4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_000300c4(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            int *param_7)

{
  int iVar1;
  int iVar2;
  int local_34;
  undefined1 auStack_30 [16];

  iVar2 = param_1[1];
  local_34 = param_2;
  iVar1 = FUN_00030c1c(param_1,&local_34,param_6);
  if (iVar1 != 0) {
    FUN_00030974(auStack_30,param_3,param_6 * param_4);
    iVar1 = FUN_00030ce8(auStack_30,0,param_1,local_34);
    if (iVar1 != 0) {
      if (param_5 != 0x6c) {
        FUN_00030074(*param_1 + local_34,param_4,param_6);
      }
      if (param_7 == (int *)0x0) {
        return 1;
      }
      *param_7 = local_34 + param_6 * param_4;
      return 1;
    }
  }
  FUN_00030cd4(param_1,param_2,param_1[1] - iVar2);
  return 0;
}
