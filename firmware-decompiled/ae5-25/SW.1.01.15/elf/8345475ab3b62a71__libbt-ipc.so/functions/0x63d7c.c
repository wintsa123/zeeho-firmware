// 功能：功能未能确认；检查条件 param_2 < 5。
// 名称：avrcp_cmd_opcode
// 地址：0x63d7c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 avrcp_cmd_opcode(int param_1,uint param_2)

{
  undefined1 uVar1;

  if (param_2 < 5) {
    uVar1 = 0xff;
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 5);
  }
  return uVar1;
}
