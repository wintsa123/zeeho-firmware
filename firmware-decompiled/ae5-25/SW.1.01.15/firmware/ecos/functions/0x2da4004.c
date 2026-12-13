// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_ram_02da4004
// 地址：0x2da4004
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02da4004(uint param_1,uint param_2)

{
  uint uVar1;

  if (param_1 != 0) {
    for (uVar1 = 0; uVar1 != param_2; uVar1 = uVar1 + 1) {
      if ((1 << (uVar1 & 0x1f) & param_1) != 0) {
        if (uVar1 < param_2) {
          return uVar1;
        }
        return 0xff;
      }
    }
  }
  return 0xff;
}
