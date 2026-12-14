// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp、FUN_00015860，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
