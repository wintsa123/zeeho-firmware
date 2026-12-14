// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_9c000a9c、LAB_ram_02e6de5e，根据条件分支处理，包含循环遍历，使用常量 0xffffffff。
// 名称：FUN_ram_02e6de1c
// 地址：0x2e6de1c
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e6de1c(void)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;

  iVar5 = 0x1f;
  do {
    puVar3 = (uint *)&DAT_ram_9c000a9c;
    iVar1 = 0;
    do {
      uVar4 = *puVar3;
      if (uVar4 != 0) {
        uVar2 = iVar1 << 5;
        for (; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1) {
          uVar2 = uVar2 + 1;
        }
LAB_ram_02e6de5e:
        if (uVar2 < 200) {
          return uVar2;
        }
        return 0xffffffff;
      }
      uVar4 = puVar3[7];
      if (uVar4 != 0) {
        uVar2 = iVar1 << 5;
        for (; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1) {
          uVar2 = uVar2 + 1;
        }
        goto LAB_ram_02e6de5e;
      }
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar1 != 7);
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      return 0xffffffff;
    }
  } while( true );
}
