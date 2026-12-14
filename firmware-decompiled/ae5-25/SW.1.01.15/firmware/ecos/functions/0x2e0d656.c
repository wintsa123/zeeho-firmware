// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20、FUN_ram_02d114ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e0d656
// 地址：0x2e0d656
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0d656(int param_1,undefined4 param_2,uint param_3,int param_4,int *param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = *(uint *)(param_1 + 0x134);
  if ((uVar6 == 0) || (param_4 < 0)) {
    return 0xffffffff;
  }
  uVar3 = FUN_ram_02d10d20(param_3 + 45000,param_4 + (uint)(param_3 + 45000 < param_3),90000,0);
  uVar4 = FUN_ram_02d114ec(*(int *)(param_1 + 8) << 3,
                           *(int *)(param_1 + 0xc) << 3 | *(int *)(param_1 + 8) << 0x1d,uVar6,0);
  if (uVar4 < uVar3) {
    return 0xffffffee;
  }
  uVar1 = (ulonglong)uVar3 * (ulonglong)(uVar6 >> 3);
  uVar2 = uVar1 & 0xfffffe00000001ff;
  uVar6 = (uint)uVar1 >> 9;
  uVar3 = (uint)(uVar2 >> 0x20) | uVar6 << 0x17;
  iVar5 = uVar6 << 9;
  *(int *)(param_1 + 0x144) = (int)uVar2;
  *param_5 = iVar5;
  param_5[1] = uVar3;
  *(int *)(param_1 + 0x138) = iVar5;
  *(uint *)(param_1 + 0x13c) = uVar3;
  return 0;
}
