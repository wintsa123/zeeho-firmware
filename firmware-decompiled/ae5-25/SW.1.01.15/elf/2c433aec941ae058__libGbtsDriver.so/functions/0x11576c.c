// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0011576c
// 地址：0x11576c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0011576c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  iVar1 = FUN_0010e08a(param_1,0,param_2);
  if (iVar1 == 0) {
    DAT_00058500 = -1;
    DAT_00058504 = 0;
  }
  else {
    FUN_000b0012(iVar1 + 8,0x107a4,&DAT_00058500);
    if ((0x7ffffff < (DAT_00058500 - *param_3 & 0xfffffffU)) ||
       ((DAT_00058500 == *param_3 && (DAT_00058504 < *(ushort *)(param_3 + 1))))) {
      return 0;
    }
  }
  return 1;
}
