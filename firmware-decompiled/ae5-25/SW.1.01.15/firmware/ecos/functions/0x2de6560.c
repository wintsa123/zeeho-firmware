// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b3ce、FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de6560
// 地址：0x2de6560
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de6560(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;

  if (((*(int *)(param_1 + 0x410) != -1) ||
      (lVar1 = CONCAT44(param_4,param_3), *(int *)(param_1 + 0x414) != -1)) &&
     (lVar4 = FUN_ram_02d8b3ce(param_3,param_4), lVar1 = CONCAT44(param_4,param_3), -1 < lVar4)) {
    lVar1 = lVar4;
  }
  uVar2 = FUN_ram_02d10d20(lVar1 + 45000,90000,0);
  uVar3 = *(uint *)(param_1 + 0x37c);
  if (uVar2 < uVar3) {
    uVar3 = uVar3 - uVar2;
  }
  else {
    uVar3 = uVar2 - uVar3;
  }
  if (uVar3 < 2) {
    return 0xffffffe8;
  }
  return 0;
}
