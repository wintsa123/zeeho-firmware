// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001115ec
// 地址：0x1115ec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001115ec(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;

  if (param_1 == 0) {
    if (((param_4 == 0x6b) && (DAT_00058d4c == param_3)) &&
       (iVar1 = thunk_EXT_FUN_100b8328(0x58d46,param_2,6), iVar1 == 0)) {
      return 1;
    }
  }
  else {
    iVar1 = (*(code *)0x65675f72)(0x1dc);
    if (iVar1 != 0xff) {
      return 1;
    }
  }
  return 0;
}
