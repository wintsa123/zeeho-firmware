// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc1524，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc24b6
// 地址：0x2dc24b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc24b6(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x220) < 0x3721) {
    uVar1 = *(uint *)(param_1 + 0x23c);
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x23c) + *(int *)(param_1 + 0x220) / 0x930;
    uVar1 = *(uint *)(param_1 + 0x240);
    if (uVar2 <= *(uint *)(param_1 + 0x240)) {
      uVar1 = uVar2;
    }
  }
  uVar1 = FUN_ram_02dc1524(uVar1);
  uVar2 = FUN_ram_02dc1524(*(undefined4 *)(param_1 + 0x23c));
  *param_2 = (uVar1 >> 8 & 0xff) + ((uVar1 >> 0x10 & 0xff) * 0x3c - (uVar2 >> 8 & 0xff)) +
             (uVar2 >> 0x10 & 0xff) * -0x3c;
  return 0;
}
