// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __resolv_context_get、coprocessor_movefromRt、FUN_41e1e21c、_dl_mcount_wrapper_check、__nss_next2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e1e344
// 地址：0x41e1e344
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1e344(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,int *param_5
                 ,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  code *local_2c [2];

  if (param_6 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = __resolv_context_get();
    if (iVar1 == 0) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x44 + iVar1) = 0xffffffff;
      return;
    }
  }
  iVar2 = FUN_41e1e21c(param_1,param_2,local_2c,param_3,param_4,1);
  while (iVar2 == 0) {
    _dl_mcount_wrapper_check(local_2c[0]);
    (*local_2c[0])();
    if (*param_3 == *param_5) break;
    iVar2 = __nss_next2(param_3,param_1,0,local_2c,0,1);
  }
  *param_3 = 0;
  *param_5 = 0;
  __resolv_context_put(iVar1);
  return;
}
