// 功能：实现 CsrMsgConvCustomLookupRegister：初始化、分配或创建对象并建立所需关联；调用 CsrMsgConvFind、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrMsgConvCustomLookupRegister
// 地址：0x2b6ab0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMsgConvCustomLookupRegister(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrMsgConvFind();
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = param_2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
