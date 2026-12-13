// 功能：设置 console。
// 名称：set_console
// 地址：0xc0561b98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 set_console(uint param_1)

{
  if ((((param_1 < 0x3f) && (*(int *)(&DAT_c0848738 + param_1 * 0x14) != 0)) &&
      (DAT_c084831c == '\0')) &&
     ((*(char *)(*(int *)(&DAT_c0848738 + _DAT_c084861c * 0x14) + 0x160) != '\0' ||
      (*(char *)(*(int *)(&DAT_c0848738 + _DAT_c084861c * 0x14) + 0xdc) != '\x01')))) {
    DAT_c081e7cc = param_1;
    queue_work_on(1,0,&DAT_c081e884);
    return 0;
  }
  return 0xffffffea;
}
