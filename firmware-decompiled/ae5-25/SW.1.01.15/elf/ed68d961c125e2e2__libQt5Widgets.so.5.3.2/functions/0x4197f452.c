// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMutex::lock、FUN_4197f39c、FUN_4197f356、QHashData::freeNode、QHashData::rehash，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4197f452
// 地址：0x4197f452
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197f452(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  bool bVar5;
  undefined4 local_1c;

  local_1c = param_2;
  QMutex::lock();
  if (param_3 == 0) {
    local_1c = param_2;
    if (*(int *)(*param_1 + 0xc) != 0) {
      FUN_4197f39c(param_1);
      piVar1 = (int *)FUN_4197f356(param_1,&local_1c,0);
      if (*piVar1 != *param_1) {
        do {
          pvVar4 = *(void **)*piVar1;
          if (pvVar4 == (void *)*param_1) {
            bVar5 = false;
          }
          else {
            bVar5 = *(int *)((int)pvVar4 + 8) == ((undefined4 *)*piVar1)[2];
          }
          QHashData::freeNode((void *)*param_1);
          *piVar1 = (int)pvVar4;
          iVar2 = *param_1;
          iVar3 = *(int *)(iVar2 + 0xc) + -1;
          *(int *)(iVar2 + 0xc) = iVar3;
        } while (bVar5);
        if ((iVar3 <= *(int *)(iVar2 + 0x18) >> 3) &&
           (*(short *)(iVar2 + 0x14) < *(short *)(iVar2 + 0x16))) {
          QHashData::rehash(iVar2);
        }
      }
    }
  }
  else {
    local_1c = param_2;
    piVar1 = (int *)FUN_4197f3ec(param_1,&local_1c);
    *piVar1 = param_3;
  }
  QMutex::unlock();
  return;
}
