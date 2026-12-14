// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20、FUN_ram_02d114ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02ddcff0
// 地址：0x2ddcff0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddcff0(int param_1,undefined4 param_2,uint param_3,int param_4,int *param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = *(uint *)(param_1 + 0x140);
  if ((uVar6 != 0) && (-1 < param_4)) {
    uVar3 = FUN_ram_02d10d20(param_3 + 45000,param_4 + (uint)(param_3 + 45000 < param_3),90000,0);
    uVar5 = *(uint *)(param_1 + 8) - *(int *)(param_1 + 0x178);
    uVar5 = FUN_ram_02d114ec(uVar5 * 8,
                             (*(int *)(param_1 + 0xc) - (uint)(*(uint *)(param_1 + 8) < uVar5)) * 8
                             | uVar5 * 0x20000000,uVar6,0);
    if (uVar3 <= uVar5) {
      uVar1 = (ulonglong)uVar3 * (ulonglong)(uVar6 >> 3) + (ulonglong)*(uint *)(param_1 + 400);
      uVar2 = uVar1 & 0xfffffe00000001ff;
      uVar3 = (uint)uVar1 >> 9;
      uVar6 = (uint)(uVar2 >> 0x20) | uVar3 << 0x17;
      iVar4 = uVar3 << 9;
      *(int *)(param_1 + 0x198) = (int)uVar2;
      param_5[1] = uVar6;
      *param_5 = iVar4;
      *(uint *)(param_1 + 0x13c) = uVar6;
      *(int *)(param_1 + 0x138) = iVar4;
      return 0;
    }
  }
  return 0xffffffee;
}
