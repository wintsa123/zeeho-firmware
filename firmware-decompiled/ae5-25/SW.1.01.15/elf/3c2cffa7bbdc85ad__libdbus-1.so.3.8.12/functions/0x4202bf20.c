// 功能：功能未能确认；可见将 param_3 写入 iVar1 偏移 4 处的操作。
// 名称：FUN_4202bf20
// 地址：0x4202bf20
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202bf20(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = (**(code **)(param_1 + 0x34))(param_1,param_3,1,0,param_2);
  if ((*(code **)(param_1 + 0x38) != (code *)0x0) && (*(int *)(iVar1 + 4) != param_3)) {
    (**(code **)(param_1 + 0x38))();
  }
  if ((*(code **)(param_1 + 0x3c) != (code *)0x0) && (*(int *)(iVar1 + 8) != param_4)) {
    (**(code **)(param_1 + 0x3c))();
  }
  *(int *)(iVar1 + 4) = param_3;
  *(int *)(iVar1 + 8) = param_4;
  return;
}
