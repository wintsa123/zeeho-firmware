// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419609da、FUN_4197627c、FUN_4195fee0、FUN_4195ff1a、FUN_41970a3c，操作全局量 DAT_4195fb59，根据条件分支处理，包含循环遍历。
// 名称：FUN_41976150
// 地址：0x41976150
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41976150(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_28;
  undefined4 *local_24 [2];

  iVar5 = *(int *)(*(int *)(*(int *)(param_2 + 4) + 0x40) + 4);
  iVar6 = iVar5 + 0x90;
  if ((int)((uint)*(byte *)(iVar5 + 0x68) << 0x1a) < 0) {
    FUN_419609da(iVar6);
    iVar3 = *(int *)(iVar5 + 0x90);
    iVar4 = *(int *)(iVar3 + 8);
    FUN_419609da(iVar6);
    local_28 = *(int *)(iVar5 + 0x90) + 0x10 + *(int *)(*(int *)(iVar5 + 0x90) + 0xc) * 4;
    local_24[0] = (undefined4 *)(iVar3 + 0x10 + iVar4 * 4);
    FUN_4197627c(local_24,&local_28,&DAT_4195fb59);
    *(byte *)(iVar5 + 0x68) = *(byte *)(iVar5 + 0x68) & 0x5f;
  }
  if (param_4 == 1) {
    local_24[0] = &QListData::shared_null;
    iVar5 = FUN_4195fee0(iVar6);
    while (puVar1 = local_24[0], iVar5 = iVar5 + -1, -1 < iVar5) {
      uVar2 = FUN_4195ff1a(iVar6,iVar5);
      FUN_41970a3c(local_24,uVar2);
    }
    local_24[0] = &QListData::shared_null;
    *param_1 = puVar1;
    FUN_4195fe68(local_24);
  }
  else {
    FUN_4196003a(param_1,iVar6);
  }
  return param_1;
}
