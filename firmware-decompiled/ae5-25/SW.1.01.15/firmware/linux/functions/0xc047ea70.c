// 功能：功能未能确认；可见对 arm_copy_from_user、sys_mmap_pgoff 的调用。
// 名称：sys_old_mmap
// 地址：0xc047ea70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_old_mmap(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 auStack_20 [4];
  undefined4 uStack_10;
  uint uStack_c;
  undefined4 uStack_8;

  puVar5 = *(undefined4 **)(((uint)&uStack_28 & 0xffffe000) + 8);
  puVar3 = (undefined4 *)(param_1 + 0x18);
  puVar4 = puVar3;
  if (param_1 < 0xffffffe8) {
    puVar4 = (undefined4 *)((int)puVar3 + (-1 - (int)puVar5));
  }
  if (param_1 < 0xffffffe8 && puVar3 <= puVar5) {
    puVar5 = (undefined4 *)0x0;
  }
  if (puVar5 == (undefined4 *)0x0) {
    iVar1 = arm_copy_from_user(auStack_20,param_1,0x18);
    puVar4 = auStack_20;
    puVar3 = (undefined4 *)((0x18 - iVar1) + (int)puVar4);
    if (iVar1 == 0) {
      if ((uStack_c & 0xfff) == 0) {
        uStack_24 = uStack_c >> 0xc;
        uStack_28 = uStack_10;
        uVar2 = sys_mmap_pgoff(auStack_20[0],auStack_20[1],auStack_20[2],auStack_20[3]);
        return uVar2;
      }
      return 0xffffffea;
    }
  }
  else {
    puVar3 = auStack_20;
    iVar1 = 0x18;
  }
  __memzero(puVar3,iVar1,puVar4);
  return 0xfffffff2;
}
