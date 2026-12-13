// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000feda2
// 地址：0xfeda2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000feda2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)
            (param_1,2,*(undefined1 *)(param_1 + 0xcc),0xc0,param_4);
  (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)
            (0x53,*(undefined1 *)(param_1 + 0x1f2),(uint)*(ushort *)(param_1 + 0x26e) << 4,1,0);
  return;
}
