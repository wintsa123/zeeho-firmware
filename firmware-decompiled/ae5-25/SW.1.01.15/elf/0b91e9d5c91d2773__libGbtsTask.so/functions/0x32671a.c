// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032671a
// 地址：0x32671a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0032671a(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int unaff_r5;
  undefined4 in_cr0;

  coprocessor_store(0,in_cr0,(int)*(short *)((unaff_r5 >> 0x10) * 2));
  coprocessor_load(0,in_cr0,unaff_r5);
  iVar1 = (param_3 >> 0x11) * 0x1000000;
  *(int *)((param_3 >> 0x11) + 0x30) = iVar1;
  *(undefined4 *)(iVar1 + 0x30) = 0;
  (*(code *)0x0)((int)(param_3 - 0x15) >> 1,param_3 >> 8,0,param_4 + 0x15);
  return;
}
