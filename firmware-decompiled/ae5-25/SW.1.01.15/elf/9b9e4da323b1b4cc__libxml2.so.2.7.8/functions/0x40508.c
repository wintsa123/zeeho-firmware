// 功能：实现 xmlBuildQName：处理相关业务逻辑；调用 strlen、FUN_00040268、memcpy，使用字符串 "building QName"，根据条件分支处理，读写参数对象字段。
// 名称：xmlBuildQName
// 地址：0x40508
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * xmlBuildQName(char *param_1,char *param_2,char *param_3,int param_4)

{
  size_t __n;
  size_t __n_00;
  int iVar1;

  if ((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) {
    __n = strlen(param_1);
    __n_00 = strlen(param_2);
    iVar1 = __n + __n_00;
    if (((param_3 == (char *)0x0) || (param_4 <= iVar1 + 1)) &&
       (param_3 = (char *)(*xmlMallocAtomic)(iVar1 + 2), param_3 == (char *)0x0)) {
      FUN_00040268("building QName");
    }
    else {
      memcpy(param_3,param_2,__n_00);
      param_3[__n_00] = ':';
      memcpy(param_3 + __n_00 + 1,param_1,__n);
      param_3[iVar1 + 1] = '\0';
    }
    param_1 = param_3;
  }
  return param_1;
}
