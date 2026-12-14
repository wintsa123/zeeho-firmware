// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、SBORROW4、FUN_00015388、putchar，使用字符串 "%lld bytes"，根据条件分支处理。
// 名称：FUN_000142d8
// 地址：0x142d8
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

void FUN_000142d8(uint param_1,int param_2,int param_3)

{
  longlong lVar1;
  char *param1;

  param1 = " (";
  if (param_3 == 0) {
    param1 = ", ";
  }
  printf("%lld bytes",CONCAT44(param_2,param_1));
  if ((int)(-(uint)(0x40000000 < param_1) - param_2) < 0 ==
      (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x40000000 < param_1)))) {
    if ((int)(-(uint)(0x100000 < param_1) - param_2) < 0 ==
        (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x100000 < param_1)))) {
      if ((int)(-(uint)(0x400 < param_1) - param_2) < 0 ==
          (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x400 < param_1)))) {
        return;
      }
      lVar1 = FUN_00015388(param_1 & 0x3ff,0,0x66,0);
      printf("%s%lld.%lld KiB",param1,CONCAT44(param_2 >> 10,param_1 >> 10 | param_2 << 0x16),lVar1)
      ;
    }
    else {
      lVar1 = FUN_00015388(param_1 & 0xfffff,0,0x19999,0);
      printf("%s%lld.%lld MiB",param1,CONCAT44(param_2 >> 0x14,param_1 >> 0x14 | param_2 << 0xc),
             lVar1);
    }
  }
  else {
    lVar1 = FUN_00015388(param_1 & 0x3fffffff,0,0x6666666,0);
    printf("%s%lld.%lld GiB",param1,CONCAT44(param_2 >> 0x1e,param_1 >> 0x1e | param_2 << 2),lVar1);
  }
  if (param_3 == 0) {
    return;
  }
  putchar(0x29);
  return;
}
