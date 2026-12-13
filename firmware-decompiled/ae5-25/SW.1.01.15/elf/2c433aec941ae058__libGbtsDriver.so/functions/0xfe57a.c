// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fe57a
// 地址：0xfe57a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000fe57a(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int local_20;
  int local_1c;

  local_20 = param_2;
  local_1c = param_3;
  if (param_2 == 0) {
    (*(code *)0xfc)(0,0x17b,1,0x85);
    thunk_EXT_FUN_10002b7e();
  }
  if (*(char *)(param_2 + 0xce) == '\0') {
    if (param_1 == 0x56) {
      if ((&DAT_0005861f)[(uint)*(byte *)(param_2 + 0x1f2) * 0x50] == '\x01') {
        (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))(4,param_2,&local_20,0,0,&local_20);
      }
      else {
        (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))(3,param_2,&local_20,0);
      }
    }
  }
  else {
    if (*(char *)(param_2 + 0xce) != '\x04') {
      uVar1 = thunk_EXT_FUN_100743ce(param_1,param_2,param_3);
      return uVar1;
    }
    if (param_1 != 0x59) {
      if (0x59 < param_1) {
        if (param_1 == 0x5c) {
          (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0x5c);
          return 0;
        }
        if (param_1 != 0x5d) {
          return 0;
        }
        if (param_3 == 0) {
          return 0;
        }
        *(undefined1 *)(param_2 + 0x293) = 0;
        (*(code *)0x3b)(param_3);
        return 0;
      }
      if (param_1 == 0x4c) {
        local_1c = param_2 + 0xcc;
      }
      else {
        if (param_1 == 0x57) {
          return 0;
        }
        if (param_1 != 0x58) {
          return 0;
        }
      }
    }
    (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))(1,param_2,&local_20,0,0,&local_20);
  }
  return 0;
}
