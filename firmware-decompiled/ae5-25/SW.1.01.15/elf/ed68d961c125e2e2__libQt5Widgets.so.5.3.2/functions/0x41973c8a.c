// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41973b5c、FUN_4195fee0、FUN_4195ff1a、FUN_41970a3c、FUN_419747a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41973c8a
// 地址：0x41973c8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41973c8a(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_24;
  undefined4 uStack_20;

  iVar5 = *(int *)(param_1 + 4);
  iStack_24 = param_2[1];
  uStack_20 = param_2[2];
  uVar3 = param_2[3];
  *(undefined4 *)(iVar5 + 0x6c) = *param_2;
  *(int *)(iVar5 + 0x70) = iStack_24;
  *(undefined4 *)(iVar5 + 0x74) = uStack_20;
  *(undefined4 *)(iVar5 + 0x78) = uVar3;
  FUN_41973b5c();
  iVar6 = iVar5 + 0x8c;
  for (iVar4 = 0; iVar1 = FUN_4195fee0(iVar6), iVar4 < iVar1; iVar4 = iVar4 + 1) {
    piVar2 = (int *)FUN_4195ff1a(iVar6,iVar4);
    iStack_24 = *piVar2;
    if (iStack_24 != 0) {
      *(undefined4 *)(*(int *)(iStack_24 + 4) + 0x7c) = 0xffffffff;
      FUN_41970a3c(iVar5 + 0x90,&iStack_24);
    }
  }
  FUN_419747a4(iVar6);
  iStack_24 = *(int *)(iVar5 + 0x98);
  *(undefined4 **)(iVar5 + 0x98) = &QListData::shared_null;
  FUN_4189290c(&iStack_24);
  FUN_419747a4(iVar5 + 0x94);
  *(undefined1 *)(iVar5 + 0x85) = 1;
  FUN_41973978(iVar5,2000);
  return;
}
