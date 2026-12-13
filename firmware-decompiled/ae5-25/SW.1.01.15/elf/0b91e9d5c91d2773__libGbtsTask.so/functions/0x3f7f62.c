// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f7f62
// 地址：0x3f7f62
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

uint FUN_003f7f62(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = thunk_EXT_FUN_b4031004();
  iVar2 = FUN_00400bf8();
  if (iVar2 != 0) {
    uVar3 = FUN_00400bfe();
    if (DAT_7a18000c != '\0') {
      uVar3 = uVar3 >> 1;
    }
    if (uVar3 < uVar1) {
      uVar1 = uVar3;
    }
  }
  return uVar1;
}
