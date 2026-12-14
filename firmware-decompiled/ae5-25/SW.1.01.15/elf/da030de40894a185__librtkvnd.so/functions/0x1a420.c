// 功能：实现 userial_recv_rawdata_hook：查询、读取或获取所需数据；调用 write、__errno_location、strerror、bw_debug、FUN_00018e44，使用字符串 "In %s, error writing to the uart serial port:…"，并访问全局量 DAT_000470d8，根据条件分支处理。
// 名称：userial_recv_rawdata_hook
// 地址：0x1a420
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void userial_recv_rawdata_hook(int param_1,size_t param_2)

{
  undefined4 uVar1;
  int *piVar2;
  ssize_t sVar3;
  char *pcVar4;
  byte bVar5;
  size_t __n;
  uint uVar6;

  if (param_2 == 0) {
    bVar5 = 0;
  }
  else {
    bVar5 = DAT_000470d8 & 1;
  }
  if (bVar5 != 0) {
    uVar6 = 0;
    __n = param_2;
    do {
      while (sVar3 = write(DAT_00046f78,(void *)(param_1 + uVar6),__n), sVar3 == -1) {
        piVar2 = __errno_location();
        uVar1 = stdout;
        if (*piVar2 != 4) {
          pcVar4 = strerror(*piVar2);
          bw_debug(uVar1,"In %s, error writing to the uart serial port: %s",
                   "userial_recv_rawdata_hook",pcVar4);
          goto joined_r0x0001a498;
        }
      }
      if (sVar3 == 0) break;
      __n = __n - sVar3;
      bVar5 = DAT_000470d8 & 1;
      if (__n == 0) {
        bVar5 = 0;
      }
      uVar6 = uVar6 + sVar3 & 0xffff;
    } while (bVar5 != 0);
joined_r0x0001a498:
    if (DAT_000470d8 != 0) {
      FUN_00018e44(param_1,param_2,1);
      return;
    }
  }
  return;
}
