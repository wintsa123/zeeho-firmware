// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_00022888、FUN_00021daa、FUN_000231c4，根据条件分支处理。
// 名称：FUN_00029d7a
// 地址：0x29d7a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00029d7a(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;

  puVar3 = (uint *)*param_1;
  if (1 < *puVar3) {
    uVar2 = puVar3[2];
    uVar1 = QListData::detach((int)param_1);
    iVar4 = *param_1;
    FUN_00022888(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                 puVar3 + uVar2 + 4);
    iVar4 = FUN_00021daa(uVar1);
    if (iVar4 == 0) {
      FUN_000231c4(uVar1);
      return;
    }
  }
  return;
}
