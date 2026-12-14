// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 localtime_r、snprintf、FUN_00022a7c、memset，使用字符串 "%3.3s %3.3s%3d %.2d:%.2d:%.2d %d"，根据条件分支处理，返回处理结果。
// 名称：FUN_000a3418
// 地址：0xa3418
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_000a3418(void *param_1,size_t param_2,time_t param_3)

{
  tm *ptVar1;
  uint uVar2;
  time_t local_6c [2];
  char acStack_64 [32];
  tm local_44;

  local_6c[0] = param_3;
  ptVar1 = localtime_r(local_6c,&local_44);
  if (ptVar1 != (tm *)0x0) {
    uVar2 = snprintf(acStack_64,0x20,"%3.3s %3.3s%3d %.2d:%.2d:%.2d %d",
                     "SunMonTueWedThuFriSat" + local_44.tm_wday * 3,
                     "JanFebMarAprMayJunJulAugSepOctNovDec" + local_44.tm_mon * 3,local_44.tm_mday,
                     local_44.tm_hour,local_44.tm_min,local_44.tm_sec,local_44.tm_year + 0x76c);
    if (uVar2 <= param_2) {
      FUN_00022a7c(param_1,param_2,acStack_64);
      return uVar2;
    }
  }
  memset(param_1,0x20,param_2);
  return 0;
}
