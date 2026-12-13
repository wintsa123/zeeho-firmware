// 功能：功能未能确认；根据 *(undefined2 *)(*(int *)(param_1 + 0x4c) + 2) 分派处理分支。
// 名称：CsrSppAmConnectCfm
// 地址：0x17f5f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSppAmConnectCfm(int param_1)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  switch(*(undefined2 *)(*(int *)(param_1 + 0x4c) + 2)) {
  case 0:
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x4c) + 4);
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined2 *)(param_1 + 0xbc) = uVar1;
    break;
  case 1:
    *(undefined4 *)(param_1 + 0xb4) = 2;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    break;
  default:
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
