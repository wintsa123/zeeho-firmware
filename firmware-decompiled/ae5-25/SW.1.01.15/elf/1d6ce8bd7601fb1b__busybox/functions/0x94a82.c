// 功能：功能未能确认；可见返回表达式 iVar1 != 0x400。
// 名称：FUN_00094a82
// 地址：0x94a82
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00094a82(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_408 [1028];

  FUN_00080db4(3,param_2,param_1 << 10,(param_1 << 10) >> 0x1f,0);
  iVar1 = FUN_00097188(3,auStack_408,0x400);
  return iVar1 != 0x400;
}
