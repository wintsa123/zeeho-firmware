// 功能：实现 CsrBtCmPropgateSsrEvents：处理相关业务逻辑；调用 FUN_001a7a2c、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmPropgateSsrEvents
// 地址：0x1a7ffc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropgateSsrEvents(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = 0xc;
  if (*(char *)(param_3 + 4) != '\0') {
    uVar2 = 0;
  }
  FUN_001a7a2c(param_2,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),
               *(char *)(param_3 + 4),uVar2,*(undefined2 *)(param_3 + 0x10),
               *(undefined2 *)(param_3 + 0x12),*(undefined2 *)(param_3 + 0x14),
               *(undefined2 *)(param_3 + 0x16));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
