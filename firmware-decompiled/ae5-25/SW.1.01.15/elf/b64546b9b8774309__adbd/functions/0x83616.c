// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr、FUN_0003d636、FUN_000836fa、FUN_0002a054、FUN_0002697c，根据条件分支处理，返回处理结果。
// 名称：FUN_00083616
// 地址：0x83616
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00083616(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_3c [32];
  int local_1c;
  int local_18;
  char *local_14;
  int local_10;
  int local_c;

  local_c = 0;
  local_10 = 0;
  local_14 = strchr(param_1,0x2f);
  if ((local_14 != (char *)0x0) && (local_10 = FUN_0003d636(param_1), local_10 != 0)) {
    pcVar2 = local_14 + (local_10 - (int)param_1);
    local_14 = pcVar2 + 1;
    *pcVar2 = '\0';
    local_18 = FUN_000836fa(auStack_3c,local_10);
    if (local_18 != 0) {
      local_1c = FUN_000836fa(auStack_3c + local_18,local_14);
      FUN_0002a054(local_10);
      local_10 = 0;
      if ((((local_1c != 0) && (local_18 == local_1c)) && (local_c = FUN_0002697c(), local_c != 0))
         && (iVar1 = FUN_00073b2c(local_c,auStack_3c,local_18 + local_1c), iVar1 != 0)) {
        return local_c;
      }
    }
    if (local_10 != 0) {
      FUN_0002a054(local_10);
    }
    if (local_c != 0) {
      FUN_00026992(local_c);
    }
  }
  return 0;
}
