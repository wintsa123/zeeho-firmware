// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vasprintf、strlen、strncat、free、vfprintf，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ecc0
// 地址：0x1ecc0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0001ecc0(int param_1,char *param_2,__gnuc_va_list param_3)

{
  int iVar1;
  size_t sVar2;
  char *__s;
  char *local_14 [2];

  if (*(FILE **)(param_1 + 0x1c) == (FILE *)0x0) {
    if ((*(int *)(param_1 + 0x20) != 0) || (*(int *)(param_1 + 0x10) != 0)) {
      local_14[0] = (char *)0x0;
      iVar1 = vasprintf(local_14,param_2,param_3);
      if (-1 < iVar1) {
        if (*(code **)(param_1 + 0x10) == (code *)0x0) {
          __s = *(char **)(param_1 + 0x20);
          sVar2 = strlen(__s);
          strncat(__s,local_14[0],(*(int *)(param_1 + 0x24) + -1) - sVar2);
        }
        else {
          (**(code **)(param_1 + 0x10))(param_1,local_14[0]);
        }
        free(local_14[0]);
        return;
      }
    }
  }
  else {
    vfprintf(*(FILE **)(param_1 + 0x1c),param_2,param_3);
  }
  return;
}
