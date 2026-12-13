// 功能：功能未能确认；可见对 CID_FsmRun 的调用。
// 名称：CID_ConnectRsp
// 地址：0x2727b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_ConnectRsp(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_2 + 8);
  *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)(param_2 + 0xc);
  if (iVar2 == 0) {
    uVar3 = 0xf;
  }
  else if (iVar2 == 1) {
    uVar3 = 0x11;
  }
  else {
    uVar3 = 0x10;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1,uVar3);
  }
  CID_FsmRun();
  return;
}
