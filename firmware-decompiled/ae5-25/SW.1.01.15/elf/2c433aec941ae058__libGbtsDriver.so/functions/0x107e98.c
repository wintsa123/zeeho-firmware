// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00107e98
// 地址：0x107e98
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00107e98(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  iVar1 = thunk_EXT_FUN_100b8328(&DAT_00058402,iVar2 + 0x180,6,param_4,param_4);
  if (iVar1 == 0) {
    *(uint *)(iVar2 + 0x300) = *(uint *)(iVar2 + 0x300) | 0x4000000;
  }
  else {
    iVar1 = thunk_EXT_FUN_100b8328(&DAT_00058408,iVar2 + 0x180,6);
    if (iVar1 == 0) {
      *(uint *)(iVar2 + 0x300) = *(uint *)(iVar2 + 0x300) | 0x8000000;
    }
  }
  thunk_EXT_FUN_1005ff52(param_1);
  return;
}
