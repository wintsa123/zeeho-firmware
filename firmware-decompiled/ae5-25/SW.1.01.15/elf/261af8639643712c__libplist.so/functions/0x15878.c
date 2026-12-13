// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// 名称：FUN_00015878
// 地址：0x15878
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void FUN_00015878(int *param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *__s1;

  do {
    __s1 = (char *)*param_1;
    if (((char *)(param_1[1] - param_3) <= __s1) ||
       (iVar1 = strncmp(__s1,param_2,param_3), iVar1 == 0)) {
      return;
    }
    if ((param_4 != 0) && (*__s1 == '\"')) {
      *param_1 = (int)(__s1 + 1);
      FUN_00015860(param_1);
      if ((char *)param_1[1] <= (char *)*param_1) {
        return;
      }
      if (*(char *)*param_1 != '\"') {
        return;
      }
    }
    *param_1 = *param_1 + 1;
  } while( true );
}
