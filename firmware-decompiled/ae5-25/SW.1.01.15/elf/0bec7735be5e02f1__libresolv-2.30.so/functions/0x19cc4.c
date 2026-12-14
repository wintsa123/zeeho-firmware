// 功能：实现 res_gethostbyname2：处理相关业务逻辑；调用 __resolv_context_get、coprocessor_movefromRt、FUN_00019a84、__resolv_context_put，根据条件分支处理，返回处理结果。
// 名称：res_gethostbyname2
// 地址：0x19cc4
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4 res_gethostbyname2(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = __resolv_context_get();
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar3 = 0xffffffff;
    return 0;
  }
  uVar2 = FUN_00019a84(iVar1,param_1);
  __resolv_context_put(iVar1);
  return uVar2;
}
