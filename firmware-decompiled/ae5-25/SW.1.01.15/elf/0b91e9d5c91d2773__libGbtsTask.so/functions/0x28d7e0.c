// 功能：实现 CsrBtUtilSdrCreateAndInsertAttribute：初始化、分配或创建对象并建立所需关联；调用 FUN_0028c898、FUN_0028d520、CsrPmemFree、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtUtilSdrCreateAndInsertAttribute
// 地址：0x28d7e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrCreateAndInsertAttribute
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = FUN_0028c898(param_3,param_4,param_5);
  FUN_0028d520(param_1,param_2,uVar2);
  CsrPmemFree(uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
