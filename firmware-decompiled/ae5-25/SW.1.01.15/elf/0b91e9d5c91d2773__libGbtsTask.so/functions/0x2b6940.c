// 功能：实现 CsrMsgConvSizeof：处理相关业务逻辑；调用 block、CsrMsgConvFind、FUN_002b672c、__stack_chk_fail，根据条件分支处理。
// 名称：CsrMsgConvSizeof
// 地址：0x2b6940
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b6960) */

void CsrMsgConvSizeof(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrMsgConvFind();
  if ((iVar2 == 0) ||
     (iVar2 = FUN_002b672c(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),*param_2),
     iVar2 == 0)) {
    iVar2 = 0;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x002b6816. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 4))(param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}
