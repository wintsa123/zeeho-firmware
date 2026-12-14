// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000aca86、FUN_000ac904、fgets、feof、ferror，操作全局量 DAT_000e6480、DAT_000e6484，根据条件分支处理，返回处理结果。
// 名称：FUN_000ac5a0
// 地址：0xac5a0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000ac5a0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  char local_201c [8192];
  char *local_1c;
  int local_18;
  undefined4 local_14;

  local_18 = 0x1fff;
  DAT_000e6480 = 0;
  local_14 = 0;
  DAT_000e6484 = 0;
  FUN_000aca86();
  DAT_000e6484 = 1;
  if ((param_3 != 0) || (iVar1 = FUN_000ac904(param_1), iVar1 != 0)) {
    DAT_000e6484 = 2;
    local_201c[0] = '\0';
    local_1c = fgets(local_201c,local_18,DAT_000e6474);
    if ((local_1c != (char *)0x0) &&
       ((iVar1 = feof(DAT_000e6474), iVar1 == 0 && (iVar1 = ferror(DAT_000e6474), iVar1 == 0)))) {
      local_1c = strchr(local_201c,10);
      if (local_1c == (char *)0x0) {
        iVar1 = FUN_000ac564(DAT_000e6474);
        if (iVar1 == 0) goto LAB_000ac740;
      }
      else if (param_4 != 0) {
        *local_1c = '\0';
      }
      iVar1 = FUN_000ac184(param_1,param_2,local_201c);
      if (-1 < iVar1) {
        local_14 = 1;
      }
    }
  }
LAB_000ac740:
  if (DAT_000e6480 == 2) {
    local_14 = 0xffffffff;
  }
  if (param_3 == 0) {
    fputc(10,DAT_000e6478);
  }
  if (((1 < DAT_000e6484) && (param_3 == 0)) && (iVar1 = FUN_000ac98a(param_1), iVar1 == 0)) {
    local_14 = 0;
  }
  if (0 < DAT_000e6484) {
    FUN_000acb10();
  }
  FUN_0002b000(local_201c,0x2000);
  return local_14;
}
