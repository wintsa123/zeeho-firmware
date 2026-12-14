// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7f4、0x7f0。
// 名称：FUN_ram_02e34b80
// 地址：0x2e34b80
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e34b80(void)

{
  byte bVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = 0;
  do {
    bVar1 = *(byte *)(*(int *)(unaff_gp + 0x7f4) + iVar2 * 4 + 0x12);
    if (bVar1 == 0) break;
    if (7 < bVar1) {
      iVar2 = 0;
      break;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x14);
  *(int *)(unaff_gp + 0x7f0) = iVar2;
  return;
}
