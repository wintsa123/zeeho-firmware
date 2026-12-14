// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_00075362、FUN_00020f7a、FUN_00075388、FUN_00020f40，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00075a7c
// 地址：0x75a7c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00075a7c(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = FUN_00020e90(*(int *)(param_1 + 4) + 100);
  if (iVar1 != 0) {
    uVar3 = *(uint *)(param_1 + 8);
    uVar5 = uVar3 + *(int *)(param_1 + 4);
    for (; uVar3 < uVar5; uVar3 = uVar3 + uVar4) {
      uVar4 = uVar5 - uVar3;
      if (0xfa < uVar4) {
        uVar4 = 0xfb;
      }
      FUN_00075362(iVar1,0xdd);
      FUN_00075362(iVar1,uVar4 + 4 & 0xff);
      puVar2 = (undefined1 *)FUN_00020f7a(iVar1,4);
      puVar2[1] = 0x50;
      *puVar2 = 0;
      puVar2[2] = 0xf2;
      puVar2[3] = 4;
      FUN_00075388(iVar1,uVar3,uVar4);
    }
  }
  FUN_00020f40(param_1);
  return iVar1;
}
