// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de4a1c
// 地址：0x2de4a1c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de4a1c(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = FUN_ram_02d10d20(param_3 + 45000,(uint)(param_3 + 45000 < param_3) + param_4,90000,0);
  uVar2 = *(uint *)(param_1 + 0x14c);
  if (uVar1 < uVar2) {
    uVar2 = uVar2 - uVar1;
  }
  else {
    uVar2 = uVar1 - uVar2;
  }
  if (uVar2 < 2) {
    return 0xffffffe8;
  }
  return 0;
}
