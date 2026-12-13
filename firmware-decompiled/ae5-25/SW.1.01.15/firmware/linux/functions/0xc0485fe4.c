// 功能：功能未能确认；可见循环处理逻辑。
// 名称：memblock_is_region_memory
// 地址：0xc0485fe4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool memblock_is_region_memory(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  uVar2 = 1;
  do {
    while( true ) {
      uVar1 = uVar3 + uVar2 >> 1;
      if (*(uint *)(&DAT_c0842b6c + uVar1 * 0xc) <= param_1) break;
      uVar2 = uVar1;
      if (uVar1 <= uVar3) {
        return false;
      }
    }
    uVar3 = uVar1 + 1;
    uVar1 = *(uint *)(&DAT_c0842b6c + uVar1 * 0xc) + *(int *)(&DAT_c0842b70 + uVar1 * 0xc);
    if (param_1 < uVar1) {
      uVar2 = ~param_1;
      if (param_2 < uVar2) {
        uVar2 = param_2;
      }
      return param_1 + uVar2 <= uVar1;
    }
  } while (uVar3 < uVar2);
  return false;
}
