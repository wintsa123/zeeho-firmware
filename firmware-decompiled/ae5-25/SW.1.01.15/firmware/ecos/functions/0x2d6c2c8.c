// 功能：功能未能确认；可见返回表达式 uVar3 & 0xffffff。
// 名称：FUN_ram_02d6c2c8
// 地址：0x2d6c2c8
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d6c2c8(int param_1,uint param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;

  if (param_2 < *(ushort *)(param_1 + 0xc)) {
    param_1 = param_1 + (param_2 + 1) * 10;
    uVar1 = *(undefined2 *)(param_1 + 0x12);
    uVar2 = *(undefined2 *)(param_1 + 0x14);
  }
  else {
    if (param_2 != *(ushort *)(param_1 + 0xc)) {
      uVar3 = 0xffffffff;
      goto LAB_ram_02d6c2fc;
    }
    param_1 = param_1 + param_2 * 10;
    uVar1 = *(undefined2 *)(param_1 + 0x16);
    uVar2 = *(undefined2 *)(param_1 + 0x18);
  }
  uVar3 = CONCAT22(uVar2,uVar1);
LAB_ram_02d6c2fc:
  return uVar3 & 0xffffff;
}
