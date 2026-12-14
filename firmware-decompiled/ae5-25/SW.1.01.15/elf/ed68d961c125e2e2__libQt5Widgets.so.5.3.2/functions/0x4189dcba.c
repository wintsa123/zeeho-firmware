// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::sender、FUN_418a81f4、FUN_418a81b0、QHashData::freeNode、FUN_4189b204，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4189dcba
// 地址：0x4189dcba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189dcba(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  bool bVar5;
  undefined4 local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = QObject::sender();
  if (iVar1 != 0) {
    local_1c = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
    if (*(int *)(*(int *)(param_1 + 0x84) + 0xc) != 0) {
      FUN_418a81f4(param_1 + 0x84);
      piVar2 = (int *)FUN_418a81b0(param_1 + 0x84,&local_1c,0);
      if (*piVar2 != *(int *)(param_1 + 0x84)) {
        do {
          pvVar4 = *(void **)*piVar2;
          if (pvVar4 == *(void **)(param_1 + 0x84)) {
            bVar5 = false;
          }
          else {
            bVar5 = *(int *)((int)pvVar4 + 8) == ((undefined4 *)*piVar2)[2];
          }
          QHashData::freeNode(*(void **)(param_1 + 0x84));
          *piVar2 = (int)pvVar4;
          iVar1 = *(int *)(param_1 + 0x84);
          iVar3 = *(int *)(iVar1 + 0xc) + -1;
          *(int *)(iVar1 + 0xc) = iVar3;
        } while (bVar5);
        if (iVar3 <= *(int *)(iVar1 + 0x18) >> 3) {
          FUN_4189b204();
        }
      }
    }
  }
  return;
}
