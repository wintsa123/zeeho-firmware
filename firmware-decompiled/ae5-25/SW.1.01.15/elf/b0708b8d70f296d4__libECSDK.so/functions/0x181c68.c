// 功能：实现 EC_DumpH264：输出日志或调试信息；调用 CarbitECSDK::EC_DumpH264、fclose、memset、sprintf、fopen，使用字符串 "/tmp/%d.264"，并访问全局量 DAT_0036efb8，根据条件分支处理。
// 名称：EC_DumpH264
// 地址：0x181c68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::EC_DumpH264(char const*, int, bool&) */

void CarbitECSDK::EC_DumpH264(char *param_1,int param_2,bool *param_3)

{
  int iVar1;
  FILE *__s;
  char local_7c [100];

  if (DAT_0036efb8 != (FILE *)0x0) {
    __s = DAT_0036efb8;
    if (*param_3 == false) goto LAB_00181c80;
    fclose(DAT_0036efb8);
  }
  iVar1 = DAT_0036efbc + 1;
  local_7c[0] = '\0';
  local_7c[1] = '\0';
  DAT_0036efbc = iVar1;
  memset(local_7c + 2,0,0x62);
  sprintf(local_7c,"/tmp/%d.264",iVar1);
  __s = fopen(local_7c,"a+");
  DAT_0036efb8 = __s;
  *param_3 = false;
  if (__s == (FILE *)0x0) {
    return;
  }
LAB_00181c80:
  fwrite(param_1,param_2,1,__s);
  fflush(DAT_0036efb8);
  iVar1 = fileno(DAT_0036efb8);
  iVar1 = fsync(iVar1);
  ecLog(1,1,"DEBUG","[EC_DumpH264]fsync ret =%d",iVar1);
  return;
}
