// 功能：内部函数：作为内部辅助例程执行数据处理；调用 popen、__errno_location、strerror、__android_log_print、err，使用字符串 "VolumeDetector"，根据条件分支处理。
// 名称：FUN_00023994
// 地址：0x23994
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00023994(undefined4 *param_1,char *param_2)

{
  FILE *__stream;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;

  pcVar3 = param_2;
  __stream = popen((char *)*param_1,"r");
  if (__stream == (FILE *)0x0) {
    piVar2 = __errno_location();
    uVar5 = *param_1;
    pcVar4 = strerror(*piVar2);
    __android_log_print(6,"VolumeDetector","Cmd:%s, popen fail,err(%s)",uVar5,pcVar4,pcVar3);
  }
  else {
    fgets(param_2,0x400,__stream);
    iVar1 = pclose(__stream);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,"VolumeDetector","pclose fail,err(%s)",pcVar3);
      return;
    }
  }
  return;
}
