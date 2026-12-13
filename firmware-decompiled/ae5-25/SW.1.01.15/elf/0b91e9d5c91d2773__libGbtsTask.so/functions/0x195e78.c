// 功能：功能未能确认；可见将 0x1f 写入 iVar3 偏移 0x62c 处的操作。
// 名称：CsrBtCmBnepConnectAcceptReqInitHandler
// 地址：0x195e78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepConnectAcceptReqInitHandler(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = param_1 + param_2 * 0x30;
  *(int *)(param_1 + 0x7ac) = iVar3 + 0x62c;
  *(undefined4 *)(iVar3 + 0x62c) = 0x1f;
  *(undefined1 *)(iVar3 + 0x63c) = 0;
  *(undefined2 *)(iVar3 + 0x638) = 0;
  iVar1 = __stack_chk_guard;
  uVar4 = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(iVar3 + 0x63e) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(iVar3 + 0x642) = uVar4;
  iVar2 = __stack_chk_guard;
  uVar4 = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(iVar3 + 0x648) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(iVar3 + 0x64c) = uVar4;
  *(undefined1 *)(iVar3 + 0x656) = 0;
  *(undefined1 *)(iVar3 + 0x657) = 0xff;
  *(undefined4 *)(param_1 + 0x7b4) = param_3;
  *(undefined1 *)(param_1 + 0x7b8) = 2;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
