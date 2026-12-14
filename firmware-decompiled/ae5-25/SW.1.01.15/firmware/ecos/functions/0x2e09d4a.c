// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f41c、FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e09d4a
// 地址：0x2e09d4a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e09d4a(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;

  lVar6 = FUN_ram_02d7f41c(*(undefined4 *)(param_1 + 0xfc));
  if (lVar6 == -1) {
    return 1;
  }
  uVar1 = FUN_ram_02d10d20(lVar6,90000,0);
  if (*(int *)(param_1 + 0x150) == 0) {
    *(uint *)(param_1 + 0x150) = *(int *)(param_1 + 0x130) * uVar1;
  }
  uVar3 = *(int *)(param_1 + 0x150) + param_2 * *(int *)(param_1 + 0x130);
  if ((int)uVar3 < 0) {
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0;
    uVar2 = 1;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0xc);
    uVar5 = (int)uVar3 >> 0x1f;
    if ((uVar4 < uVar5) ||
       (((uVar5 == uVar4 && (*(uint *)(param_1 + 8) < uVar3)) ||
        (*(uint *)(param_1 + 0x168) < uVar1)))) {
      *(uint *)(param_1 + 0x160) = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 0x164) = uVar4;
      uVar2 = 2;
    }
    else {
      uVar1 = uVar3 & 0xfffffe00;
      *param_3 = uVar1;
      param_3[1] = uVar5;
      *(uint *)(param_1 + 0x150) = uVar1;
      *(uint *)(param_1 + 0x160) = uVar1;
      *(uint *)(param_1 + 0x164) = uVar5;
      *(uint *)(param_1 + 0x154) = uVar3 & 0x1ff;
      uVar2 = 0;
    }
  }
  *(undefined1 *)(param_1 + 0x148) = 1;
  return uVar2;
}
