// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4188fcf8、FUN_4188fd68、QHashData::firstNode、QHashData::nextNode、FUN_41874390，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4188dee6
// 地址：0x4188dee6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188dee6(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  Node *pNVar1;
  int *piVar2;
  QHashData *this;
  int iVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  undefined4 local_24;
  int *local_20;
  undefined4 *local_1c;

  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  local_20 = (int *)FUN_4188fcf8(param_1 + 0x30,&local_24,param_3,param_4,param_1);
  if (local_20 != (int *)0x0) {
    FUN_4188fd68(param_1 + 0x30,&local_24);
    local_1c = &QListData::shared_null;
    for (pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(param_1 + 0x30));
        *(Node **)(param_1 + 0x30) != pNVar1; pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
      if (*(int **)(pNVar1 + 0xc) == local_20) {
        FUN_41874390(&local_1c,pNVar1 + 8);
      }
    }
    iVar3 = local_1c[2];
    iVar4 = local_1c[3];
    FUN_41873dbe(&local_1c);
    if (iVar4 == iVar3) {
      iVar3 = param_1 + 0x2c;
      FUN_41890594(&local_1c,iVar3,&local_20);
      FUN_4188fe3c(&local_1c);
      FUN_4188fa1c(&local_1c);
      if (*(int *)(*(int *)(param_1 + 0x2c) + 0xc) != 0) {
        FUN_4188fc64(iVar3);
        piVar2 = (int *)FUN_4188fbf8(iVar3,&local_20,0);
        if (*piVar2 != *(int *)(param_1 + 0x2c)) {
          do {
            piVar5 = (int *)*piVar2;
            iVar3 = *piVar5;
            if (iVar3 == *(int *)(param_1 + 0x2c)) {
              bVar6 = false;
            }
            else {
              bVar6 = *(int *)(iVar3 + 8) == piVar5[2];
            }
            FUN_4188fa1c(piVar5 + 3);
            QHashData::freeNode(*(void **)(param_1 + 0x2c));
            *piVar2 = iVar3;
            this = *(QHashData **)(param_1 + 0x2c);
            *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
          } while (bVar6);
          QHashData::hasShrunk(this);
        }
      }
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 4))();
      }
    }
  }
  return;
}
