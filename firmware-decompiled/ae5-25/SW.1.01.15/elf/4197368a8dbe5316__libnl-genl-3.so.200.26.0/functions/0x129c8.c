// 功能：实现 genl_op2name：处理相关业务逻辑；调用 strncpy，使用字符串 "unknown"，并访问全局量 DAT_000242f8，根据条件分支处理。
// 名称：genl_op2name
// 地址：0x129c8
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * genl_op2name(int param_1,int param_2,char *param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;

  puVar2 = DAT_000242f8;
  if ((undefined4 **)DAT_000242f8 != &DAT_000242f8) {
    do {
      if (param_1 == puVar2[-5]) {
        if (0 < (int)puVar2[-1]) {
          piVar1 = (int *)puVar2[-2];
          iVar3 = 0;
          do {
            iVar3 = iVar3 + 1;
            if (*piVar1 == param_2) {
              strncpy(param_3,(char *)piVar1[1],param_4 - 1);
              return param_3;
            }
            piVar1 = piVar1 + 5;
          } while (iVar3 != puVar2[-1]);
        }
        break;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_000242f8);
  }
  strncpy(param_3,"unknown",param_4 - 1);
  return (char *)0x0;
}
