// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019e18，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00019fdc
// 地址：0x19fdc
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00019fdc(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 0x1c) >> (param_3 & 0xff);
  uVar2 = *(uint *)(param_1 + 0x1c) - uVar1;
  if (param_2 != 0) {
    *(uint *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + uVar2;
    uVar2 = uVar1;
  }
  *(uint *)(param_1 + 0x1c) = uVar2;
  if (uVar2 < 0x800001) {
    uVar2 = *(uint *)(param_1 + 0x20);
    do {
      if (uVar2 >> 0x17 == 0xff) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      }
      else {
        FUN_00019e18(param_1);
        uVar2 = *(uint *)(param_1 + 0x20);
      }
      uVar2 = (uVar2 & 0x7fffff) << 8;
      *(uint *)(param_1 + 0x20) = uVar2;
      uVar1 = *(int *)(param_1 + 0x1c) * 0x100;
      *(uint *)(param_1 + 0x1c) = uVar1;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 8;
    } while (uVar1 < 0x800001);
  }
  return;
}
