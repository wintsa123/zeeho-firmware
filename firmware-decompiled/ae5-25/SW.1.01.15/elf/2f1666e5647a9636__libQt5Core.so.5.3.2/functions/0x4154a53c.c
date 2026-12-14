// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154e1d2，使用字符串 "th_brk"，并访问全局量 DAT_4178d5c8，根据条件分支处理。
// 名称：FUN_4154a53c
// 地址：0x4154a53c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4154a53c(void)

{
  undefined4 in_r3;
  undefined1 *puVar1;

  puVar1 = &DAT_4178d5c8;
  if (DAT_4178d5c8 == '\0') {
    if ((((DAT_4178d5cc != 0) && (DAT_4178d5d0 != 0)) && (DAT_4178d5d4 != 0)) &&
       ((DAT_4178d5d8 != 0 && (puVar1 = (undefined1 *)0x0, DAT_4178d5dc != 0)))) goto LAB_4154a5be;
    DAT_4178d5cc = FUN_4154e1d2(&DAT_4166109b,0,"th_brk",puVar1,in_r3);
    DAT_4178d5d0 = FUN_4154e1d2(&DAT_4166109b,0,"th_next_cell");
    DAT_4178d5d4 = FUN_4154e1d2(&DAT_4166109b,0,"th_render_cell_tis");
    DAT_4178d5d8 = FUN_4154e1d2(&DAT_4166109b,0,"th_render_cell_win");
    DAT_4178d5dc = FUN_4154e1d2(&DAT_4166109b,0,"th_render_cell_mac");
    DAT_4178d5c8 = '\x01';
  }
  if (DAT_4178d5cc == 0) {
    return 0;
  }
  if (DAT_4178d5d0 == 0) {
    return 0;
  }
LAB_4154a5be:
  if (((DAT_4178d5d4 == 0) || (DAT_4178d5d8 == 0)) || (DAT_4178d5dc == 0)) {
    return 0;
  }
  return 1;
}
