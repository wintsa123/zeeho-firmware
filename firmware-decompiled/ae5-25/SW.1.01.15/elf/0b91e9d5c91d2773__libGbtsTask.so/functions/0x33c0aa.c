// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033c0aa
// 地址：0x33c0aa
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0033c0aa(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(_DAT_654e7fc4 + 0x50);
  if ((iVar1 != 0) && (iVar1 != 0)) {
    (**(code **)(*_DAT_66427fb4 + 0x78))(iVar1,0);
    *(undefined4 *)(_DAT_654e7fc4 + 0x50) = 0;
  }
  param_1 = *(int *)(_DAT_654e7fc4 + 0x4c) * param_1;
  iVar1 = FUN_00327b48();
  if (1 < iVar1) {
    FUN_00328010(*_DAT_fdae7fb4,0xabf1c0f8,param_1,0xabf1c0f2);
  }
  uVar2 = (**(code **)(*_DAT_66427fb4 + 0x74))(param_1,0xb624c109,0);
  *(undefined4 *)(_DAT_66267fb4 + 0x50) = uVar2;
  return;
}
