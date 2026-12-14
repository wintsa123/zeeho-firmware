// 功能：实现 __res_nmkquery：处理相关业务逻辑；调用 __resolv_context_get_override、FUN_00013a5c、__resolv_context_put，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__res_nmkquery
// 地址：0x13bb0
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int __res_nmkquery(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined2 *param_9,undefined4 param_10)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined2 extraout_r2;
  int extraout_r3;
  int iVar4;

  piVar2 = (int *)__resolv_context_get_override();
  if (piVar2 == (int *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = FUN_00013a5c(piVar2,param_2,param_3,param_4,param_5,param_6,param_9,param_10);
    iVar4 = extraout_r3;
    uVar1 = extraout_r2;
    if (1 < iVar3) {
      uVar1 = *param_9;
      iVar4 = *piVar2;
    }
    if (1 < iVar3) {
      *(undefined2 *)(iVar4 + 0x40) = uVar1;
    }
    __resolv_context_put(piVar2);
  }
  return iVar3;
}
