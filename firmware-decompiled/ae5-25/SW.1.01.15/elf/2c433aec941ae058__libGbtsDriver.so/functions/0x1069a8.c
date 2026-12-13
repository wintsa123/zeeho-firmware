// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001069a8
// 地址：0x1069a8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001069a8(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 == 0x14) {
    if (*(char *)(param_1 + 0xce) == '%') {
      *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 0x4000;
    }
    (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(param_1,0x10);
  }
  else {
    uVar1 = thunk_EXT_FUN_1008dba6(param_1);
  }
  return uVar1;
}
