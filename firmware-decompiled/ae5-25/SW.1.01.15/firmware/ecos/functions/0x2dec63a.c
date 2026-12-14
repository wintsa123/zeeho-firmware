// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dec208、FUN_ram_02dec626，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dec63a
// 地址：0x2dec63a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dec63a(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar2 = *(uint *)(param_1 + 0x188);
  uVar3 = 0;
  if (param_2 <= uVar2) {
    *(undefined4 *)(param_1 + 0xa08) = 0;
    for (; uVar3 != param_2; uVar3 = uVar3 + 1) {
      iVar1 = *(int *)(param_1 + 0x18c);
      *(int *)(param_1 + 0x18c) = iVar1 + 1;
      *(uint *)(param_1 + 0xa08) =
           (uint)*(byte *)(*(int *)(param_1 + 0x148) + iVar1) + *(int *)(param_1 + 0xa08) * 0x100;
    }
    uVar4 = *(uint *)(param_1 + 0x178);
    uVar5 = uVar4 + uVar3;
    *(uint *)(param_1 + 0x178) = uVar5;
    *(uint *)(param_1 + 0x17c) =
         *(int *)(param_1 + 0x17c) + ((int)uVar3 >> 0x1f) + (uint)(uVar5 < uVar4);
    *(uint *)(param_1 + 0x188) = uVar2 - uVar3;
    *param_3 = *(int *)(param_1 + 0xa08);
    return 1;
  }
  *(undefined4 *)(param_1 + 0xa0c) = 0;
  for (; uVar3 != uVar2; uVar3 = uVar3 + 1) {
    iVar1 = *(int *)(param_1 + 0x18c);
    *(int *)(param_1 + 0x18c) = iVar1 + 1;
    *(uint *)(param_1 + 0xa0c) =
         (uint)*(byte *)(*(int *)(param_1 + 0x148) + iVar1) + *(int *)(param_1 + 0xa0c) * 0x100;
  }
  uVar2 = uVar3 + *(uint *)(param_1 + 0x178);
  *(uint *)(param_1 + 0x17c) =
       *(int *)(param_1 + 0x17c) + ((int)uVar3 >> 0x1f) + (uint)(uVar2 < *(uint *)(param_1 + 0x178))
  ;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(uint *)(param_1 + 0x178) = uVar2;
  *(int *)(param_1 + 0xa0c) = *(int *)(param_1 + 0xa0c) << ((param_2 - uVar3) * 8 & 0x1f);
  iVar1 = FUN_ram_02dec208(param_1);
  if (iVar1 == 1) {
    iVar1 = 2;
  }
  else {
    iVar1 = FUN_ram_02dec626(param_1,param_2 - uVar3,param_1 + 0xa08);
    if (iVar1 == 1) {
      *param_3 = *(int *)(param_1 + 0xa0c) + *(int *)(param_1 + 0xa08);
      return 1;
    }
  }
  return iVar1;
}
