// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0002e0d0
// 地址：0x2e0d0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0002e0d0(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_2 >> 7;
  uVar2 = param_1 >> 7 | param_2 << 0x19;
  iVar1 = 1;
  if (uVar2 == 0 && uVar3 == 0) {
    return 1;
  }
  do {
    iVar1 = iVar1 + 1;
    uVar2 = uVar2 >> 7 | uVar3 << 0x19;
    uVar3 = uVar3 >> 7;
  } while (uVar2 != 0 || uVar3 != 0);
  return iVar1;
}
