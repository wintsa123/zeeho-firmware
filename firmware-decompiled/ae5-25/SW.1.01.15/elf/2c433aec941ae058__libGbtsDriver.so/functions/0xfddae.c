// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fddae
// 地址：0xfddae
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_000fddae(undefined4 param_1,undefined2 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint local_18;

  puVar2 = (undefined1 *)0x0;
  local_18 = param_4;
  iVar1 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(&local_18);
  if ((iVar1 == 0) ||
     (puVar2 = (undefined1 *)(*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(),
     puVar2 == (undefined1 *)0x0)) {
    (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(local_18 & 0xff);
  }
  else {
    *(undefined4 *)(puVar2 + 0x164) = param_3;
    (*(code *)0x735f7265)(puVar2);
    puVar2[1] = (undefined1)local_18;
    *puVar2 = 0;
    *(undefined1 **)(*(int *)(puVar2 + 0x164) + (local_18 & 0xff) * 4 + 0x98) = puVar2;
    *(ushort *)(*(int *)(puVar2 + 0x164) + (local_18 & 0xff) * 2 + 0x88) = DAT_100bbb06 | 1;
    thunk_EXT_FUN_100baa98(puVar2 + 0x180,param_1);
    *(undefined2 *)(puVar2 + 0x2f6) = param_2;
  }
  return puVar2;
}
