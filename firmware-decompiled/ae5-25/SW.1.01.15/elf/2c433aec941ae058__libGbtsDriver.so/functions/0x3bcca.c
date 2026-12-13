// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0003bcca
// 地址：0x3bcca
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_0003bcca(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int unaff_r7;
  int in_stack_00000200;

  bVar1 = *(byte *)(param_1 + 0x16);
  *(ushort *)(bVar1 + 4) = (ushort)bVar1;
  *(ushort *)(bVar1 + 0x24) = (ushort)bVar1;
  if ((unaff_r7 >> 3 & 1U) == 0 || unaff_r7 >> 4 == 0) {
    *(char *)((uint)*(ushort *)(in_stack_00000200 + 0x24) + param_3) =
         (char)*(ushort *)(in_stack_00000200 + 0x24);
    *(undefined1 *)((param_2 >> 5) * 0x400000 + 0x10) = 0;
    *(undefined4 *)(((uint)(param_3 >> 6) >> 0xb) * 2) = 0xff2136ff;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
