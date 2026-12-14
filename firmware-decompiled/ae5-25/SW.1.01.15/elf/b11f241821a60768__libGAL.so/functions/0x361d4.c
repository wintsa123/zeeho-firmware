// 功能：实现 gcoOS_StrStr：处理相关业务逻辑；调用 strstr，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gcoOS_StrStr
// 地址：0x361d4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

uint gcoOS_StrStr(char *param_1,char *param_2,undefined4 *param_3)

{
  char *pcVar1;

  if (param_2 == (char *)0x0 || param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  pcVar1 = strstr(param_1,param_2);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = pcVar1;
  }
  return (uint)(pcVar1 != (char *)0x0);
}
