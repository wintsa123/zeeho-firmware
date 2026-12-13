// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00315ff0
// 地址：0x315ff0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00315ff0(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int unaff_r5;
  int unaff_r6;

  *(undefined1 *)(unaff_r5 + 0x11) = param_2;
  *(undefined4 *)(unaff_r6 + 0x34) = param_4;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xca,0x316000);
  (*pcVar1)();
}
