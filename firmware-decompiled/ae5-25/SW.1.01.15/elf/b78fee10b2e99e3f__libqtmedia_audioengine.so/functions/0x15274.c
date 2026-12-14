// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_00014b2c、FUN_000150aa、QListData::dispose，根据条件分支处理。
// 名称：FUN_00015274
// 地址：0x15274
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00015274(int *param_1)

{
  Data *pDVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;

  puVar3 = (uint *)*param_1;
  if (1 < *puVar3) {
    uVar2 = puVar3[2];
    pDVar1 = (Data *)QListData::detach((int)param_1);
    iVar4 = *param_1;
    FUN_00014b2c(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                 puVar3 + uVar2 + 4);
    iVar4 = FUN_000150aa(pDVar1);
    if (iVar4 == 0) {
      QListData::dispose(pDVar1);
      return;
    }
  }
  return;
}
