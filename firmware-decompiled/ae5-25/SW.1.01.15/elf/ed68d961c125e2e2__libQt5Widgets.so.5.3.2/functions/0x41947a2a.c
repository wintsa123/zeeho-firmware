// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41948000、QFileInfo::QFileInfo、QFileInfo::~QFileInfo、QFileInfo::setCaching、FUN_41946960，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41947a2a
// 地址：0x41947a2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41947a2a(int param_1,int param_2,QString *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38 [3];
  undefined1 local_2c;
  undefined1 local_2b;

  iVar2 = 0;
  FUN_41948000(&local_3c);
  local_2b = *(undefined1 *)(param_1 + 0x90);
  local_2c = 0;
  local_3c = param_2;
  if (param_2 == param_1 + 0x58) {
    local_3c = 0;
  }
  QFileInfo::QFileInfo((QFileInfo *)&local_40,param_3);
  uVar1 = local_40;
  local_40 = local_38[0];
  local_38[0] = uVar1;
  QFileInfo::~QFileInfo((QFileInfo *)&local_40);
  QFileInfo::setCaching(SUB41(local_38,0));
  FUN_41946960(param_1);
  FUN_41948468(param_2 + 0xc,&local_3c);
  for (; iVar2 < *(int *)(*(int *)(param_2 + 0xc) + 4); iVar2 = iVar2 + 1) {
    FUN_419485d4(param_2 + 0xc);
    iVar3 = *(int *)(param_2 + 0xc) + iVar2 * 0x14 + *(int *)(*(int *)(param_2 + 0xc) + 0xc);
    for (iVar4 = 0; iVar4 < *(int *)(*(int *)(iVar3 + 0xc) + 4); iVar4 = iVar4 + 1) {
      FUN_419485d4();
      *(int *)(iVar4 * 0x14 + *(int *)(iVar3 + 0xc) + *(int *)(*(int *)(iVar3 + 0xc) + 0xc)) = iVar3
      ;
    }
  }
  FUN_41947314(param_1);
  FUN_41948268(&local_3c);
  return;
}
