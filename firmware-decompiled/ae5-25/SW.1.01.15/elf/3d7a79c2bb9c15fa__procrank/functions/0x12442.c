// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00012cec、FUN_00012d3c、FUN_00012b06、FUN_00012d58、memcpy，使用字符串 "/proc/%d/clear_refs"，并访问全局量 DAT_00013a3c，根据条件分支处理。
// 名称：FUN_00012442
// 地址：0x12442
// 组件：procrank
// 反编译器：Ghidra 12.2

int FUN_00012442(int param_1,void *param_2,int param_3)

{
  int *piVar1;
  char acStack_94 [64];
  undefined1 auStack_54 [32];
  undefined1 auStack_34 [32];
  int local_14;
  int local_10;
  int local_c;

  if (param_1 == 0) {
    return -1;
  }
  if (param_2 != (void *)0x0) {
    FUN_00012cec(auStack_34);
    FUN_00012d3c(auStack_34,*(undefined4 *)((int)param_2 + 0x14));
    FUN_00012cec(auStack_54);
    FUN_00012d3c(auStack_54,*(undefined4 *)((int)param_2 + 0x14));
    for (local_c = 0; local_c < *(int *)(param_1 + 0xc); local_c = local_c + 1) {
      local_10 = FUN_00012b06(*(undefined4 *)(local_c * 4 + *(int *)(param_1 + 8)),auStack_54);
      if (local_10 != 0) {
        return local_10;
      }
      FUN_00012d58(auStack_34,auStack_54);
    }
    memcpy(param_2,auStack_34,0x20);
  }
  if (param_3 != 0) {
    local_10 = snprintf(acStack_94,0x40,"/proc/%d/clear_refs",*(int *)(param_1 + 4));
    if ((local_10 < 0) || (0x3f < local_10)) {
      if (local_10 < 0) {
        piVar1 = __errno_location();
        return *piVar1;
      }
      return -1;
    }
    local_14 = open(acStack_94,1);
    if (local_14 < 0) {
      piVar1 = __errno_location();
      return *piVar1;
    }
    write(local_14,&DAT_00013a3c,2);
    close(local_14);
  }
  return 0;
}
