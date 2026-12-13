// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00336c0a
// 地址：0x336c0a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

int FUN_00336c0a(byte *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = 0;
  for (uVar1 = 0; uVar1 < param_2; uVar1 = uVar1 + 1) {
    uVar3 = (uint)*param_1 + iVar2 * 0x10;
    uVar4 = uVar3 & 0xf0000000;
    if (uVar4 != 0) {
      uVar3 = uVar3 ^ uVar4 >> 0x1a;
    }
    iVar2 = (uVar3 & ~uVar4) - 0x32;
    param_1 = param_1 + 1;
  }
  return iVar2;
}
