// 功能：实现 CsrBtCmL2capAcceptFailClearing：处理相关业务逻辑；调用 CsrBtBdAddrZero、__stack_chk_fail、FUN_001ac530，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2capAcceptFailClearing
// 地址：0x1aca50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2capAcceptFailClearing(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)(param_2 + 4) = 0;
  iVar1 = __stack_chk_guard;
  CsrBtBdAddrZero(param_2 + 0x38);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined1 *)(param_2 + 0x4c) = 0;
  *(undefined1 *)(param_2 + 0x4d) = 0;
  *(undefined2 *)(param_2 + 0x2a) = 0;
  *(undefined2 *)(param_2 + 0xc) = 0xffff;
  *(undefined2 *)(param_2 + 0x46) = 0xffff;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_001ac530(param_2);
  return;
}
