// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000aaaf2
// 地址：0xaaaf2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined4
FUN_000aaaf2(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,uint param_7,undefined4 param_8,uint param_9,undefined4 param_10,
            undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14)

{
  int *piVar1;
  int unaff_r4;
  undefined4 in_cr0;

  piVar1 = (int *)FUN_0001aac6(*(undefined2 *)(param_2 + 3),1);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (((*(int *)(*piVar1 + 0xc4) == 0) || (*(char *)(unaff_r4 + 0xf) == '\x01')) ||
     (*(short *)(unaff_r4 + 0xc) != 0)) {
    return 0;
  }
  func_0xfffdcefe(*(undefined1 *)(unaff_r4 + 0xe),*(undefined1 *)(unaff_r4 + 100),
                  *(undefined1 *)(param_2 + 6));
  param_9 = *(int *)(unaff_r4 + 0x18) * 2;
  if (*(char *)(unaff_r4 + 0xf) == '\0') {
    param_9 = param_9 + (uint)*(byte *)(unaff_r4 + 0x30) * 2 & 0xfffffff;
  }
  param_10 = 0;
  param_7 = param_9 + (uint)*(byte *)(unaff_r4 + 0x2a) * 2 & 0xfffffff;
  param_8 = 0;
  func_0xfffdd0d6(*(undefined1 *)(unaff_r4 + 0xe),&param_5);
  func_0xfffdcf1e(*(undefined1 *)(unaff_r4 + 0xe),&param_9,*(undefined1 *)(unaff_r4 + 0xe),&param_5)
  ;
  func_0xfffdcf1e(*(undefined1 *)(unaff_r4 + 0xe),&param_7,*(undefined1 *)(unaff_r4 + 0xe),&param_5)
  ;
  uRam00000003 = (char)(param_7 & 0xfffffff);
  coprocessor_storelong(6,in_cr0,(param_7 & 0xfffffff) - 0x2c8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
