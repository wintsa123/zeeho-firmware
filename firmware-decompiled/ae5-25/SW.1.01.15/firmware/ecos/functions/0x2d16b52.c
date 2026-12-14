// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c108、FUN_ram_02e6c11e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d16b52
// 地址：0x2d16b52
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d16b52(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int unaff_gp;

  puVar3 = *(undefined4 **)(unaff_gp + -0x1ac78);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    uVar2 = *puVar3;
    iVar1 = FUN_ram_02e6c108(uVar2);
    if (((*(byte *)(param_1 + iVar1) & 0xdf) == 0) &&
       (iVar1 = FUN_ram_02e6c11e(param_1,uVar2,iVar1), iVar1 == 0)) break;
    puVar3 = (undefined4 *)puVar3[3];
  }
  (*(code *)puVar3[2])(param_1,(code *)puVar3[2]);
  return 0;
}
