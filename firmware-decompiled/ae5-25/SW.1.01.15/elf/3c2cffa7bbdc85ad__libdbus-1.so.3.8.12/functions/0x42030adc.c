// 功能：功能未能确认；函数体调用了 FUN_42031b00。
// 名称：FUN_42030adc
// 地址：0x42030adc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_42030adc(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int local_c;

  iVar2 = FUN_42031b00(param_1,0,param_2,&local_c);
  bVar1 = false;
  if (iVar2 != 0) {
    bVar1 = *(int *)(param_1 + 4) == local_c;
  }
  return bVar1;
}
