// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02d5f3ae
// 地址：0x2d5f3ae
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d5f3ae(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  uVar1 = (uint)*(ushort *)(param_1 + 0x24);
  while (((int)uVar2 < (int)uVar1 &&
         (*(ushort *)(*(int *)(param_1 + 0x28) + uVar2 * 0xc) != param_2))) {
    uVar2 = uVar2 + 1;
  }
  if (uVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else if (uVar2 == uVar1) {
    uVar2 = 0;
  }
  return uVar2;
}
