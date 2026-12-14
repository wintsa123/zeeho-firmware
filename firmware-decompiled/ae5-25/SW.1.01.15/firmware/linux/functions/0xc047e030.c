// 功能：为映射选择尚未占用的地址：匿名共享映射交给 shmem_get_unmapped_area，文件映射调用 f_op->get_unmapped_area，否则用 mm 默认分配；随后检查范围/对齐与 mmap_addr 限制。
// 名称：get_unmapped_area.part.0
// 地址：0xc047e030
// 组件：Linux
// 反编译器：Ghidra 12.2

uint get_unmapped_area_part_0
               (int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  code *pcVar4;
  uint auStack_20 [3];

  pcVar4 = *(code **)(*(int *)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x178) + 0x10);
  if (param_1 == 0) {
    if ((param_5 & 1) != 0) {
      param_4 = 0;
      pcVar4 = shmem_get_unmapped_area + 1;
    }
  }
  else {
    pcVar3 = *(code **)(*(int *)(param_1 + 0x14) + 0x4c);
    if (pcVar3 != (code *)0x0) {
      pcVar4 = pcVar3;
    }
  }
  auStack_20[0] = param_5;
  uVar1 = (*pcVar4)(param_1,param_2,param_3,param_4);
  uVar2 = uVar1;
  if (uVar1 < 0xfffff001) {
    if (0xbf000000U - param_3 < uVar1) {
      uVar2 = 0xfffffff4;
    }
    else {
      if ((uVar1 & 0xfff) != 0) {
        return 0xffffffea;
      }
      uVar2 = cap_mmap_addr(uVar1);
      if (uVar2 == 0) {
        uVar2 = uVar1;
      }
    }
  }
  return uVar2;
}
