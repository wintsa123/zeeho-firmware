// 功能：内部函数：作为内部辅助例程执行数据处理；调用 setgie、dsb，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e692f8
// 地址：0x2e692f8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e692f8(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int unaff_gp;

  *(int *)(unaff_gp + 0x37d8) = *(int *)(unaff_gp + 0x37d8) + 1;
  setgie(0);
  dsb();
  puVar2 = *(undefined4 **)(unaff_gp + 0x37d4);
  *(undefined4 *)(unaff_gp + 0x37d4) = 0;
  *(undefined4 *)(unaff_gp + 0x37d0) = 0;
  while( true ) {
    uVar1 = puVar2[5];
    puVar3 = (undefined4 *)puVar2[6];
    puVar2[5] = 0;
    puVar2[6] = 0;
    dsb();
    (*(code *)puVar2[3])(*puVar2,uVar1,puVar2[4],(code *)puVar2[3]);
    if (puVar3 == (undefined4 *)0x0) break;
    setgie(0);
    dsb();
    puVar2 = puVar3;
  }
  *(int *)(unaff_gp + 0x37d8) = *(int *)(unaff_gp + 0x37d8) + -1;
  return;
}
