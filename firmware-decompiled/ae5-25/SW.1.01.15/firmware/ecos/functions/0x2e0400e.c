// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e07892、FUN_ram_02e03eee，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e0400e
// 地址：0x2e0400e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0400e(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if (*(byte *)(param_2 + 0x35) < 0xc) {
    return 0xffffffec;
  }
  iVar2 = *(int *)(param_2 + 0x3c);
  uVar3 = (int)*(char *)(iVar2 + 9) << 0x10 | (int)*(char *)(iVar2 + 8) << 0x18 |
          (int)*(char *)(iVar2 + 0xb) | (int)*(char *)(iVar2 + 10) << 8;
  if (uVar3 == 0x61756469) {
    uVar1 = 0;
  }
  else {
    if (uVar3 != 0x76696465) {
      FUN_ram_02e07892(*(undefined4 *)(param_2 + 0x44),*(undefined4 *)(param_2 + 0x40),
                       *(undefined4 *)(*(int *)(param_1 + 0x17c) + 4));
      return 0;
    }
    uVar1 = 1;
  }
  uVar1 = FUN_ram_02e03eee(*(int *)(param_1 + 0x17c),param_2,uVar1);
  return uVar1;
}
