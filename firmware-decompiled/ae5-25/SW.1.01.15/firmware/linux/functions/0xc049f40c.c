// 功能：功能未能确认；可见对 arm_copy_from_user、sys_select 的调用。
// 名称：sys_old_select
// 地址：0xc049f40c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_old_select(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_28 [3];
  undefined4 auStack_1c [4];
  undefined4 uStack_c;
  undefined4 uStack_8;

  puVar5 = *(undefined4 **)(((uint)auStack_28 & 0xffffe000) + 8);
  puVar3 = (undefined4 *)(param_1 + 0x14);
  puVar4 = puVar3;
  if (param_1 < 0xffffffec) {
    puVar4 = (undefined4 *)((int)puVar3 + (-1 - (int)puVar5));
  }
  if (param_1 < 0xffffffec && puVar3 <= puVar5) {
    puVar5 = (undefined4 *)0x0;
  }
  if (puVar5 == (undefined4 *)0x0) {
    iVar1 = arm_copy_from_user(auStack_1c,param_1,0x14);
    puVar4 = auStack_1c;
    puVar3 = (undefined4 *)((0x14 - iVar1) + (int)puVar4);
    if (iVar1 == 0) {
      auStack_28[0] = uStack_c;
      uVar2 = sys_select(auStack_1c[0],auStack_1c[1],auStack_1c[2],auStack_1c[3]);
      return uVar2;
    }
  }
  else {
    puVar3 = auStack_1c;
    iVar1 = 0x14;
  }
  __memzero(puVar3,iVar1,puVar4);
  return 0xfffffff2;
}
