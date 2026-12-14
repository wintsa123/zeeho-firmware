// 功能：从 AVCTP 包中提取 AV/C 命令操作码：负载不足 5 字节时返回 0xff，否则返回第 5 字节。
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
