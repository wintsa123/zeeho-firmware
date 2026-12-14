// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf、fputc、FUN_00036630、FUN_0003096c、FUN_00030b60，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015100
// 地址：0x15100
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00015100(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_28 [5];
  undefined4 uStack_4;

  uStack_4 = param_4;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x94) << 0x1e)) {
    vfprintf(stderr,param_3,&uStack_4);
    fputc(10,stderr);
    return;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    FUN_00036630(param_2,param_3);
    return;
  }
  iVar1 = FUN_0003096c(local_28);
  if (iVar1 != 0) {
    iVar1 = FUN_00030b60(local_28,*(undefined4 *)(param_1 + 0x2c));
    if ((iVar1 != 0) && (iVar1 = FUN_00030c2c(local_28,param_3,&uStack_4), iVar1 != 0)) {
      FUN_0003665c(param_2,"%s",local_28[0]);
    }
    FUN_000309b0(local_28);
  }
  return;
}
