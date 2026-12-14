// 功能：输出 /proc/net/ptype 的协议类型条目：位置 1 打印表头，普通条目按网络字节序打印协议号（ETH_P_ALL 0x300 显示特殊值）、设备名和 handler 函数符号。
// 名称：ptype_seq_show
// 地址：0xc063bd10
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ptype_seq_show(undefined4 param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined1 *puVar2;

  if (param_2 == (ushort *)0x1) {
    seq_puts(param_1,"Type Device      Function\n",param_3,param_4,param_4);
    return 0;
  }
  uVar1 = *param_2;
  if (uVar1 == 0x300) {
    seq_puts(param_1,&DAT_c07854c4,0x300,param_4,param_4);
  }
  else {
    seq_printf(param_1,&DAT_c077e700,uVar1 << 8 | uVar1 >> 8);
  }
  puVar2 = *(undefined1 **)(param_2 + 2);
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = &DAT_c07556d8;
  }
  seq_printf(param_1," %-8s %pf\n",puVar2,*(undefined4 *)(param_2 + 4));
  return 0;
}
