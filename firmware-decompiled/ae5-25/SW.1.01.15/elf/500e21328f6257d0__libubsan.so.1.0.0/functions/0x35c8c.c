// 功能：实现 __asan_internal_memset：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff8、0xfffffff0。
// 名称：__asan_internal_memset
// 地址：0x35c8c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __asan_internal_memset(undefined1 *param_1,uint param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;

  if ((((uint)param_1 | param_3) & 0xf) == 0) {
    uVar4 = (int)param_2 >> 0x18 | (int)param_2 >> 0x1f;
    param_2 = param_2 << 8 | param_2;
    uVar3 = param_2 | param_2 << 0x10;
    uVar4 = uVar4 | uVar4 << 0x10 | param_2 >> 0x10 | uVar3;
    if (param_1 < param_1 + (param_3 & 0xfffffff8)) {
      puVar1 = param_1 + 0x10;
      do {
        *(uint *)(puVar1 + -8) = uVar3;
        *(uint *)(puVar1 + -4) = uVar4;
        puVar2 = puVar1 + 0x10;
        *(uint *)(puVar1 + -0x10) = uVar3;
        *(uint *)(puVar1 + -0xc) = uVar4;
        puVar1 = puVar2;
      } while (puVar2 != param_1 + ((param_3 & 0xfffffff8) - 1 & 0xfffffff0) + 0x20);
    }
    return;
  }
  if (param_3 == 0) {
    return;
  }
  puVar1 = param_1;
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = (char)param_2;
    puVar1 = puVar2;
  } while (puVar2 != param_1 + param_3);
  return;
}
