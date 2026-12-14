// 功能：根据全局镜像标志选择 memblock 区域属性：DAT_c084255c 为 0 时返回 MEMBLOCK_NONE(0)，非 0 时返回 2（MEMBLOCK_MIRROR），供内存添加/保留时给 region 打标。
// 名称：choose_memblock_flags
// 地址：0xc04852c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 choose_memblock_flags(void)

{
  undefined4 uVar1;

  if (DAT_c084255c == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
