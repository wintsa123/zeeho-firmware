// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414f58b6、FUN_414d7bdc、QListData::erase，根据条件分支处理。
// 名称：FUN_41572992
// 地址：0x41572992
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41572992(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  void **ppvVar5;
  int *piVar6;
  QListData *this;

  this = (QListData *)*param_1;
  ppvVar5 = (void **)param_1[2];
  puVar3 = *(uint **)this;
  if (ppvVar5 != (void **)(puVar3 + puVar3[3] + 4)) {
    if (1 < *puVar3) {
      uVar4 = puVar3[2];
      FUN_414f58b6(this);
      ppvVar5 = (void **)((int)ppvVar5 +
                         *(int *)this + 0x10 +
                         (*(int *)(*(int *)this + 8) * 4 - (int)(puVar3 + uVar4 + 4)));
    }
    FUN_414d7bdc(ppvVar5);
    uVar1 = QListData::erase(this,ppvVar5);
    piVar6 = (int *)*param_1;
    param_1[1] = uVar1;
    FUN_414f58b6(piVar6);
    iVar2 = *piVar6;
    param_1[2] = iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4;
  }
  return;
}
