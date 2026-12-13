// 功能：功能未能确认；可见对 le_central_get_remote_addr、le_central_get_state 的调用。
// 名称：FUN_0003b770
// 地址：0x3b770
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b770(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar2 = le_central_get_remote_addr();
  iVar3 = le_central_get_state();
  iVar1 = (param_3 & 0xffff7fff) * 0xc;
  if (iVar3 == 3) {
    uVar5 = *(undefined4 *)(uartCmdLineTable + iVar1 + 4);
    uVar4 = le_central_get_state();
    uVar2 = bd_addr_to_str(uVar2);
    UPRINT(&DAT_0009614c,uVar5,uVar4,uVar2);
    return 0x50;
  }
  uVar4 = *(undefined4 *)(uartCmdLineTable + iVar1 + 4);
  uVar2 = le_central_get_state();
  UPRINT("\r\n%s=%u\r\n",uVar4,uVar2);
  return 0x50;
}
