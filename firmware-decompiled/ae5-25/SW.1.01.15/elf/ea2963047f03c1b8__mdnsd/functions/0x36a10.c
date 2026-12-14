// 功能：内部函数：作为内部辅助例程执行数据处理；调用 send、__errno_location、strerror、FUN_0003cd9c、send_all，使用字符串 "ERROR: send_all(%d) wrote %d of %d errno %d (…"，根据条件分支处理。
// 名称：FUN_00036a10
// 地址：0x36a10
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00036a10(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  int __errnum;

  sVar1 = send(param_1,param_2,param_3,0);
  if (sVar1 < (int)param_3) {
    piVar2 = __errno_location();
    __errnum = *piVar2;
    pcVar3 = strerror(__errnum);
    FUN_0003cd9c(0,"ERROR: send_all(%d) wrote %d of %d errno %d (%s)",param_1,sVar1,param_3,__errnum
                 ,pcVar3);
  }
  return;
}
