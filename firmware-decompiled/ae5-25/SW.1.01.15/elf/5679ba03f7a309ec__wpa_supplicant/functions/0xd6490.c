// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d5e3c、FUN_000d61a2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000d6490
// 地址：0xd6490
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d6490(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;

  if (*(int *)(param_2 + 0x2c) == 0) {
    uVar4 = *(undefined4 *)(param_2 + 0x30);
    iVar5 = *(int *)(param_2 + 0x48);
    uVar1 = FUN_000d5e3c(param_2,1,param_3,param_4,param_1,param_2);
    pbVar2 = (byte *)(uVar1 + 1);
    bVar3 = 0;
    while ((uVar1 != 0 && ((int)(pbVar2 + ~uVar1) < (int)(uint)*(byte *)(uVar1 + 1)))) {
      pbVar2 = pbVar2 + 1;
      if (bVar3 < (*pbVar2 & 0x7f)) {
        bVar3 = *pbVar2 & 0x7f;
      }
    }
    uVar1 = FUN_000d5e3c(param_2,0x32);
    pbVar2 = (byte *)(uVar1 + 1);
    while ((uVar1 != 0 && ((int)(pbVar2 + ~uVar1) < (int)(uint)*(byte *)(uVar1 + 1)))) {
      pbVar2 = pbVar2 + 1;
      if (bVar3 < (*pbVar2 & 0x7f)) {
        bVar3 = *pbVar2 & 0x7f;
      }
    }
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_2 + 0x4c);
    }
    uVar4 = FUN_000d61a2(param_1,param_2 + 0x50,iVar5,bVar3,uVar4,*(undefined4 *)(param_2 + 0xc));
    *(undefined4 *)(param_2 + 0x2c) = uVar4;
  }
  return;
}
