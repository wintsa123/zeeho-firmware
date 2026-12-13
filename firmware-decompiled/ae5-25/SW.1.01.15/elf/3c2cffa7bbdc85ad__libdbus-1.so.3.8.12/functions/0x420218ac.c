// 功能：功能未能确认；函数体调用了 FUN_4202c6c4、FUN_4202c658。
// 名称：FUN_420218ac
// 地址：0x420218ac
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_420218ac(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_4202c6c4(param_1 + 0x54);
  FUN_4202c658(param_1 + 0x54,uVar1);
  FUN_42026744(param_2,-*(int *)(param_1 + 0x58));
  FUN_420267c0(param_2,-*(int *)(param_1 + 0x78));
  FUN_42026784(param_2);
  FUN_42026718(param_2);
  return;
}
