// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f927a
// 地址：0x3f927a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

int FUN_003f927a(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_00400bf8();
  if (param_1 != 0) {
    uVar2 = FUN_00400bfe();
    if (DAT_02600011 != '\0') {
      uVar2 = uVar2 >> 1;
    }
    iVar1 = uVar2 + iVar1;
  }
  return iVar1;
}
