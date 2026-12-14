// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __nss_lookup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e1e21c
// 地址：0x41e1e21c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e1e21c(undefined4 param_1,code *param_2,undefined4 param_3,int *param_4,int *param_5,
                int param_6)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_5;
  if (iVar2 == 0) {
    iVar2 = (*param_2)(param_4,param_1,0,param_3);
    iVar1 = -1;
    if (iVar2 == 0) {
      iVar1 = *param_4;
    }
    *param_5 = iVar1;
    return iVar2;
  }
  if (iVar2 == -1) {
    return 1;
  }
  if ((param_6 != 0) || (*param_4 == 0)) {
    *param_4 = iVar2;
  }
  iVar2 = __nss_lookup(param_4,param_1,0,param_3);
  return iVar2;
}
