// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415d1040、QListData::erase、FUN_415d1032，根据条件分支处理。
// 名称：FUN_415d10c0
// 地址：0x415d10c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d10c0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  void **ppvVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  QListData *this;
  int local_14;

  this = (QListData *)*param_1;
  ppvVar2 = (void **)param_1[2];
  puVar4 = *(uint **)this;
  if (ppvVar2 != (void **)(puVar4 + puVar4[3] + 4)) {
    local_14 = param_2;
    if (1 < *puVar4) {
      uVar5 = puVar4[2];
      FUN_415d1040(&local_14,this,*puVar4,uVar5,param_1);
      ppvVar2 = (void **)((int)ppvVar2 + (local_14 - (int)(puVar4 + uVar5 + 4)));
    }
    uVar1 = QListData::erase(this,ppvVar2);
    piVar6 = (int *)*param_1;
    param_1[1] = uVar1;
    FUN_415d1032(piVar6);
    iVar3 = *piVar6;
    param_1[2] = iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4;
  }
  return;
}
