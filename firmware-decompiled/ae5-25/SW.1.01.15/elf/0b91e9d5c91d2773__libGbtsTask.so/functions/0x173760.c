// 功能：实现 CsrBtAvrcpConfigRoleSupport：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpConfigRoleSupport
// 地址：0x173760
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpConfigRoleSupport
               (undefined1 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined2 *)(param_1 + 8) = param_3;
  iVar1 = __stack_chk_guard;
  *param_1 = 1;
  iVar2 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 10) = param_4;
  *(undefined4 *)(param_1 + 0xc) = param_5;
  *(undefined4 *)(param_1 + 0x10) = param_6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
