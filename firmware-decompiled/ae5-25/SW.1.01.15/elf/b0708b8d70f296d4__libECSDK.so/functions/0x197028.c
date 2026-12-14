// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00195738、inet_ntop、__errno_location，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00197028
// 地址：0x197028
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00197028(short *param_1,uint param_2,char *param_3,uint *param_4)

{
  char *pcVar1;
  int *piVar2;

  if (*param_1 == 1) {
    if (param_2 < 3) {
      *param_3 = '\0';
    }
    else {
      FUN_00195738(param_3,0x2e,"%s",param_1 + 1);
    }
    *param_4 = 0;
    return 1;
  }
  if ((*param_1 == 2) && (pcVar1 = inet_ntop(2,param_1 + 2,param_3,0x2e), pcVar1 != (char *)0x0)) {
    *param_4 = ((ushort)param_1[1] & 0xff) << 8 | (uint)((ushort)param_1[1] >> 8);
    return 1;
  }
  *param_3 = '\0';
  *param_4 = 0;
  piVar2 = __errno_location();
  *piVar2 = 0x61;
  return 0;
}
