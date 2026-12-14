// 功能：实现 argz_delete：清理、释放相关资源或注销对象；调用 strlen、memmove、free，根据条件分支处理，读写参数对象字段。
// 名称：argz_delete
// 地址：0x41dcc5e0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void argz_delete(int *param_1,int *param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  int iVar3;

  if (param_3 == (char *)0x0) {
    return;
  }
  sVar1 = strlen(param_3);
  iVar2 = *param_1;
  iVar3 = *param_2 - (sVar1 + 1);
  *param_2 = iVar3;
  memmove(param_3,param_3 + sVar1 + 1,iVar3 - ((int)param_3 - iVar2));
  if (*param_2 == 0) {
    free((void *)*param_1);
    *param_1 = 0;
    return;
  }
  return;
}
