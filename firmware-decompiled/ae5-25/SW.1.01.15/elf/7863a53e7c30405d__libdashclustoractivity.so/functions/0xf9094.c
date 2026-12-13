// 功能：BaseWidget：更新 water_temperature_data。
// 名称：update_water_temperature_data
// 地址：0xf9094
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_water_temperature_data(std::vector<int, std::allocator<int> >) */

void BaseWidget::update_water_temperature_data
               (int param_1,RefCount *param_2,RefCount *param_3,RefCount *param_4)

{
  RefCount *pRVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  QString *this;
  RefCount *local_28;
  RefCount *pRStack_24;
  RefCount *local_20;
  RefCount *local_1c;

  local_28 = (RefCount *)&QArrayData::shared_null;
  pRStack_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  if (**(int **)param_2 == 0) {
    *(undefined4 *)(param_1 + 0xbc) = 1;
    (**(code **)(**(int **)(param_1 + 0x44) + 0x24c))();
    if (*(int *)(*(int *)param_2 + 4) < 0x73) {
      pcVar5 = *(code **)(**(int **)(param_1 + 0x44) + 0x20c);
    }
    else {
      pcVar5 = *(code **)(**(int **)(param_1 + 0x44) + 0x208);
    }
    (*pcVar5)();
    if (*(int *)(param_1 + 0x114) == 0) {
      piVar2 = (int *)std::vector<int,std::allocator<int>>::at((uint)param_2);
      this = (QString *)&local_20;
      QString::number((int)this,*piVar2);
      pRVar1 = local_20;
      local_20 = local_28;
      local_28 = pRVar1;
    }
    else {
      piVar2 = (int *)std::vector<int,std::allocator<int>>::at((uint)param_2);
      iVar3 = swap::C_to_F(*piVar2);
      this = (QString *)&pRStack_24;
      QString::number((int)this,iVar3);
      pRVar1 = local_28;
      local_28 = pRStack_24;
      pRStack_24 = pRVar1;
    }
    QString::~QString(this);
    iVar3 = *(int *)(*(int *)param_2 + 4);
    if (iVar3 < 0x37) {
      uVar4 = 0;
    }
    else if (iVar3 < 0x43) {
      uVar4 = 1;
    }
    else if (iVar3 < 0x4f) {
      uVar4 = 2;
    }
    else if (iVar3 < 0x5b) {
      uVar4 = 3;
    }
    else if (iVar3 < 0x67) {
      uVar4 = 4;
    }
    else if (iVar3 < 0x73) {
      uVar4 = 5;
    }
    else {
      uVar4 = 6;
    }
    (**(code **)(**(int **)(param_1 + 0x44) + 0x1a0))(*(int **)(param_1 + 0x44),uVar4);
  }
  else {
    QString::QString((QString *)&local_1c,"--");
    pRVar1 = local_1c;
    local_1c = local_28;
    local_28 = pRVar1;
    QString::~QString((QString *)&local_1c);
    *(undefined4 *)(param_1 + 0xbc) = 2;
    (**(code **)(**(int **)(param_1 + 0x44) + 0x20c))();
  }
  piVar2 = *(int **)(param_1 + 0x44);
  pcVar5 = *(code **)(*piVar2 + 0x19c);
  local_1c = local_28;
  QtPrivate::RefCount::ref(local_28);
  (*pcVar5)(piVar2,(QString *)&local_1c);
  QString::~QString((QString *)&local_1c);
  QString::~QString((QString *)&local_28);
  return;
}
