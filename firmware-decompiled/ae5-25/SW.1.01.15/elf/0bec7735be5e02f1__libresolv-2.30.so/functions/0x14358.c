// 功能：实现 __res_querydomain：处理相关业务逻辑；调用 __resolv_context_get、coprocessor_movefromRt、FUN_00014150、__resolv_context_put，根据条件分支处理，读写参数对象字段。
// 名称：__res_querydomain
// 地址：0x14358
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4
__res_querydomain(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = __resolv_context_get();
  if (iVar1 == 0) {
    piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = 0xffffffff;
    *(undefined4 *)(*piVar3 + 0x1c0) = 0xffffffff;
    *piVar3 = -1;
  }
  else {
    uVar2 = FUN_00014150(iVar1,param_1,param_2,param_3,param_4,param_5,param_6,0,0,0,0,0);
    __resolv_context_put(iVar1);
  }
  return uVar2;
}
