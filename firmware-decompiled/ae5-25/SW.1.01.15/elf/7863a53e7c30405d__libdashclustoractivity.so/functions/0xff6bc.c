// 功能：功能未能确认；可见对 ConfigWord::GetInstance、vector 的调用。
// 名称：refreshTireState
// 地址：0xff6bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::refreshTireState() */

void __thiscall BaseWidget::refreshTireState(BaseWidget *this)

{
  BaseWidget BVar1;
  BaseWidget BVar2;
  int iVar3;
  QDebug *pQVar4;
  byte *extraout_r2;
  byte bVar5;
  code *pcVar6;
  byte *pbVar7;
  QDebug aQStack_44 [4];
  undefined4 *local_40;
  undefined4 local_3c;
  byte *local_38 [3];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar3 = ConfigWord::GetInstance();
  if (*(byte *)(iVar3 + 0xc) >> 6 == 1) {
    BVar1 = *(BaseWidget *)(*(int *)(this + 0x80) + 0x29);
    iVar3 = **(int **)(this + 0x44);
    this[0x158] = BVar1;
    BVar2 = *(BaseWidget *)(*(int *)(this + 0x80) + 0x3d);
    this[0x159] = BVar2;
    if (((((this[0x156] == (BaseWidget)0x0) && (this[0x157] == (BaseWidget)0x0)) &&
         (*(int *)(this + 0x14c) == 0)) &&
        ((*(int *)(this + 0x150) == 0 && (this[0x154] == (BaseWidget)0x0)))) &&
       ((this[0x155] == (BaseWidget)0x0 &&
        ((BVar1 == (BaseWidget)0x0 && (BVar2 == (BaseWidget)0x0)))))) {
      *(undefined4 *)(this + 0xb8) = 0;
      pcVar6 = *(code **)(iVar3 + 0x16c);
    }
    else {
      *(undefined4 *)(this + 0xb8) = 1;
      pcVar6 = *(code **)(iVar3 + 0x168);
    }
    (*pcVar6)();
    local_2c = (uint)local_2c._2_2_ << 0x10;
    local_3c = 2;
    local_40 = &local_2c;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_38,&local_2c,2,
               aQStack_44);
    pbVar7 = extraout_r2;
    if (*(int *)(this + 0x14c) == -1) {
      *local_38[0] = *local_38[0] | 1;
      pbVar7 = local_38[0];
    }
    if (*(int *)(this + 0x14c) == 1) {
      *local_38[0] = *local_38[0] | 2;
      pbVar7 = local_38[0];
    }
    if (this[0x154] != (BaseWidget)0x0) {
      *local_38[0] = *local_38[0] | 4;
      pbVar7 = local_38[0];
    }
    if (this[0x156] != (BaseWidget)0x0) {
      *local_38[0] = *local_38[0] | 8;
      pbVar7 = local_38[0];
    }
    if (this[0x158] != (BaseWidget)0x0) {
      *local_38[0] = *local_38[0] | 0x10;
      pbVar7 = local_38[0];
    }
    iVar3 = *(int *)(this + 0x150) + 1;
    bVar5 = (byte)iVar3;
    if (iVar3 == 0) {
      bVar5 = local_38[0][1] | 1;
      pbVar7 = local_38[0];
    }
    if (iVar3 == 0) {
      pbVar7[1] = bVar5;
    }
    iVar3 = *(int *)(this + 0x150);
    bVar5 = (byte)iVar3;
    if (iVar3 == 1) {
      bVar5 = local_38[0][1] | 2;
      pbVar7 = local_38[0];
    }
    if (iVar3 == 1) {
      pbVar7[1] = bVar5;
    }
    if (this[0x155] != (BaseWidget)0x0) {
      local_38[0][1] = local_38[0][1] | 4;
    }
    if (this[0x157] != (BaseWidget)0x0) {
      local_38[0][1] = local_38[0][1] | 8;
    }
    if (this[0x159] != (BaseWidget)0x0) {
      local_38[0][1] = local_38[0][1] | 0x10;
    }
    pbVar7 = *(byte **)(this + 300);
    if ((*pbVar7 != *local_38[0]) || (local_38[0][1] != pbVar7[1])) {
      *pbVar7 = *local_38[0];
      *(byte *)(*(int *)(this + 300) + 1) = local_38[0][1];
      QTimer::start((int)(this + 0x15c));
      local_2c = 1;
      uStack_28 = 0x844;
      local_24 = "../../../baseview/basewidget.cpp";
      local_20 = "void BaseWidget::refreshTireState()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<(aQStack_44,"refreshTireState");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(uint)**(byte **)(this + 300));
      QDebug::operator<<(pQVar4,(uint)*(byte *)(*(int *)(this + 300) + 1));
      QDebug::~QDebug(aQStack_44);
    }
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_38);
  }
  else {
    ConfigWord::GetInstance();
  }
  return;
}
