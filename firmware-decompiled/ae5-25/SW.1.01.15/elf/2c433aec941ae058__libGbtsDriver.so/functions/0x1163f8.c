// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001163f8
// 地址：0x1163f8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int FUN_001163f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = thunk_EXT_FUN_10043876();
  if ((((iVar1 != 0xff) && (DAT_0005794c == -1)) && (param_4 == 0)) &&
     (iVar2 = thunk_EXT_FUN_100b8328(&DAT_00057114,param_3,6), iVar2 == 0)) {
    DAT_0005794c = (char)iVar1;
  }
  return iVar1;
}
