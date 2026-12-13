// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00427916
// 地址：0x427916
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

int FUN_00427916(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = thunk_EXT_FUN_b4031004();
  if ((((iVar1 != 0xff) && (DAT_794c0005 == -1)) && (param_4 == 0)) &&
     (iVar2 = thunk_EXT_FUN_b403100a(&DAT_71140005,param_3,6), iVar2 == 0)) {
    DAT_794c0005 = (char)iVar1;
  }
  return iVar1;
}
