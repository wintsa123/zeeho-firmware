// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030b60、FUN_00037d10、thunk_FUN_0003090c，操作全局量 LAB_00036992，根据条件分支处理，包含循环遍历。
// 名称：FUN_00036944
// 地址：0x36944
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00036944(int *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int local_14;

  local_14 = param_1[1];
  if (local_14 == 0) {
    FUN_00030b60(param_2,".");
    return;
  }
  if (0 < local_14) {
    pcVar2 = (char *)(*param_1 + local_14);
    while (pcVar2 = pcVar2 + -1, *pcVar2 == '/') {
      local_14 = local_14 + -1;
      if (local_14 == 0) {
        FUN_00030b60(param_2,"/");
        return;
      }
    }
  }
  FUN_00037d10(param_1,local_14,0x2f,&local_14);
  if (local_14 < 0) {
    FUN_00030b60(param_2,".");
  }
  else {
    if (local_14 != 0) {
      pcVar2 = (char *)*param_1 + local_14;
      do {
        pcVar2 = pcVar2 + -1;
        iVar1 = local_14;
        if (*pcVar2 != '/') goto LAB_00036992;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    if (*(char *)*param_1 == '/') {
      FUN_00030b60(param_2,"/");
    }
    else {
      iVar1 = 0;
LAB_00036992:
      thunk_FUN_0003090c(param_1,0,iVar1,param_2,*(undefined4 *)(param_2 + 4));
    }
  }
  return;
}
