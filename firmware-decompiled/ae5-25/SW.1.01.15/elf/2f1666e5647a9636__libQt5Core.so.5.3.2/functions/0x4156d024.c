// 功能：功能未能确认；可见对 QMapNodeBase::nextNode 的调用。
// 名称：FUN_4156d024
// 地址：0x4156d024
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156d024(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  QMapNodeBase *this;
  int iVar3;
  int local_24;

  iVar2 = *(int *)(param_2 + 0x10);
  if (*(int *)(iVar2 + 0xc) != 0) {
    iVar3 = param_1;
    local_24 = param_2;
    for (this = *(QMapNodeBase **)(iVar2 + 0x14); this != (QMapNodeBase *)(iVar2 + 8);
        this = (QMapNodeBase *)QMapNodeBase::nextNode(this)) {
      iVar1 = FUN_4156ce94(this + 0xc,this + 0x10,param_2 + 0x14,*(undefined4 *)(param_1 + 0x50),
                           iVar3);
      if ((iVar1 == 0) && (*(int *)(param_1 + 100) == 0)) {
        *(undefined4 *)(param_1 + 100) = 2;
      }
    }
  }
  local_24 = *(int *)(param_2 + 0x10);
  *(undefined1 **)(param_2 + 0x10) = QMapDataBase::shared_null;
  FUN_4156fd56(&local_24);
  return;
}
