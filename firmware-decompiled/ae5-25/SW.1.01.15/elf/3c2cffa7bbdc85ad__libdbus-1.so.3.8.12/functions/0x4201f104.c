// 功能：功能未能确认；函数体调用了 FUN_4201e6f8、FUN_4201f34c。
// 名称：FUN_4201f104
// 地址：0x4201f104
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201f104(undefined4 *param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_4201e6f8();
  if (iVar1 != param_2) {
    FUN_4201f34c(&DAT_42048dc0,0,iVar1,param_2,param_1,0);
    *(char *)*param_1 = (char)param_2;
  }
  return;
}
