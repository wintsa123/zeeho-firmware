// 功能：功能未能确认；函数体调用了 FUN_00056820。
// 名称：FUN_00056a40
// 地址：0x56a40
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00056a40(uint param_1,int param_2)

{
  int iVar1;

  iVar1 = DAT_000d9ac4;
  param_2 = param_2 - *(int *)(DAT_000d9ac4 + 4);
  while ((uint)(*(int *)(iVar1 + 0xc) - param_2) < param_1) {
    FUN_00056820();
  }
  return *(int *)(iVar1 + 4) + param_2;
}
