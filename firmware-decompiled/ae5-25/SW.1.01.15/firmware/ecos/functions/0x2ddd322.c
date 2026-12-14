// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f41c、FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02ddd322
// 地址：0x2ddd322
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddd322(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;

  lVar6 = FUN_ram_02d7f41c(*(undefined4 *)(param_1 + 0xfc));
  if (lVar6 == -1) {
    return 1;
  }
  uVar5 = *(uint *)(param_1 + 0x140);
  if (*(int *)(param_1 + 0x19c) == 0) {
    iVar1 = FUN_ram_02d10d20(lVar6,90000,0);
    *(uint *)(param_1 + 0x19c) = *(int *)(param_1 + 400) + (uVar5 >> 3) * iVar1;
  }
  uVar5 = *(int *)(param_1 + 0x19c) + param_2 * (uVar5 >> 3);
  if ((int)uVar5 < 0) {
    *(undefined4 *)(param_1 + 0x138) = 0;
    *(undefined4 *)(param_1 + 0x13c) = 0;
    uVar2 = 1;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0xc);
    uVar4 = (int)uVar5 >> 0x1f;
    if ((uVar3 < uVar4) || ((uVar4 == uVar3 && (*(uint *)(param_1 + 8) < uVar5)))) {
      *(uint *)(param_1 + 0x138) = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 0x13c) = uVar3;
      uVar2 = 2;
    }
    else {
      uVar3 = uVar5 & 0xfffffe00;
      *param_3 = uVar3;
      param_3[1] = uVar4;
      *(uint *)(param_1 + 0x198) = uVar5 & 0x1ff;
      *(uint *)(param_1 + 0x19c) = uVar3;
      *(uint *)(param_1 + 0x138) = uVar3;
      *(uint *)(param_1 + 0x13c) = uVar4;
      uVar2 = 0;
    }
  }
  *(undefined1 *)(param_1 + 0x144) = 1;
  return uVar2;
}
