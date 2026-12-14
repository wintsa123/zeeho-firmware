// 功能：实现 CsrMblkMallocCreate：初始化、分配或创建对象并建立所需关联；调用 CsrMblkPmallocNew、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrMblkMallocCreate
// 地址：0x2b5ac0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkMallocCreate(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  *param_1 = 0;
  iVar2 = CsrMblkPmallocNew(1,0,param_2,0);
  if (iVar2 != 0) {
    *param_1 = *(undefined4 *)(iVar2 + 0x10);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
