// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1ab72、FUN_ram_02d81176、FUN_ram_02d1a134，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d81420
// 地址：0x2d81420
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d81420(int param_1)

{
  int iVar1;
  int local_1c [3];

  do {
    while( true ) {
      do {
        iVar1 = FUN_ram_02d1ab72(*(undefined4 *)(param_1 + 0x10),local_1c,0xc,0xffffffff);
      } while (iVar1 != 0);
      if (local_1c[0] != 1) break;
      FUN_ram_02d81176(param_1);
    }
  } while (local_1c[0] != 7);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 4) = 5;
  FUN_ram_02d1a134();
  return;
}
