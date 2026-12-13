// 功能：功能未能确认；可见返回表达式 iVar2 + iVar1。
// 名称：FUN_ram_02dc5106
// 地址：0x2dc5106
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc5106(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  FUN_ram_02d1adfc(param_1[6],0xffffffff);
  iVar1 = *param_1;
  if ((int *)param_1[1] == (int *)0x0) {
    iVar2 = param_1[2];
  }
  else {
    iVar2 = *(int *)param_1[1];
  }
  FUN_ram_02d1adb8(param_1[6]);
  return iVar2 + iVar1;
}
