// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xa60、0xffffffff、0xa64。
// 名称：FUN_ram_02dfd618
// 地址：0x2dfd618
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfd618(int param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  puVar1 = *(uint **)(param_1 + 0xa60);
  do {
    if (puVar1 == (uint *)0x0) {
      return 0xffffffff;
    }
    uVar3 = param_2[1];
    if ((puVar1[1] <= uVar3) && ((puVar1[1] != uVar3 || (*puVar1 <= *param_2)))) {
      uVar4 = puVar1[3];
      uVar2 = puVar1[2];
      if ((uVar3 < uVar4) || ((uVar4 == uVar3 && (*param_2 < uVar2)))) {
        uVar3 = *(uint *)(param_1 + 0xc);
        if ((uVar3 < uVar4) || ((uVar4 == uVar3 && (*(uint *)(param_1 + 8) < uVar2)))) {
          uVar2 = *(uint *)(param_1 + 8);
          uVar4 = uVar3;
        }
        *(uint *)(param_1 + 0x20) = uVar2;
        *(uint *)(param_1 + 0x24) = uVar4;
        *(uint **)(param_1 + 0xa64) = puVar1;
        return 0;
      }
    }
    puVar1 = (uint *)puVar1[4];
  } while( true );
}
