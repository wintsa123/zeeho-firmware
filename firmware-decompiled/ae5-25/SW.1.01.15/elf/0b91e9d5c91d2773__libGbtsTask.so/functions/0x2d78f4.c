// 功能：实现 CsrBtGattConnFsmPrivateCentralFailInitiating：处理相关业务逻辑；调用 FUN_002d6870、FUN_002d5b8c、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmPrivateCentralFailInitiating
// 地址：0x2d78f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivateCentralFailInitiating(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = *param_1;
  FUN_002d6870(uVar2,param_2 + 0x44,param_1);
  FUN_002d5b8c(uVar2,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
