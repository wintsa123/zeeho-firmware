// 功能：实现 nl_addr_cmp：处理相关业务逻辑；调用 memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl_addr_cmp
// 地址：0x168c0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_addr_cmp(int *param_1,int *param_2)

{
  int iVar1;
  size_t __n;

  if (param_1 == param_2) {
    return 0;
  }
  if (param_1 == (int *)0x0) {
    return -1;
  }
  iVar1 = 1;
  if ((param_2 != (int *)0x0) && (iVar1 = *param_1 - *param_2, iVar1 == 0)) {
    __n = param_1[2];
    iVar1 = __n - param_2[2];
    if ((__n != 0 && iVar1 == 0) && (iVar1 = memcmp(param_1 + 5,param_2 + 5,__n), iVar1 == 0)) {
      return param_1[3] - param_2[3];
    }
  }
  return iVar1;
}
