// 功能：功能未能确认；可见对 coprocessor_store、coprocessor_load 的调用。
// 名称：FUN_000151fc
// 地址：0x151fc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000151fc(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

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
