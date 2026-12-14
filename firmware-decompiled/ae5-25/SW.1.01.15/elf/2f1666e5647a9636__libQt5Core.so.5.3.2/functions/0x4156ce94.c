// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、FUN_414d7bdc、FUN_4156b078、FUN_414dac86、FUN_4156b830，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4156ce94
// 地址：0x4156ce94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4156ce94(QString *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  Private *this;
  int iVar3;
  undefined4 local_94;
  undefined1 *local_74;
  int local_70 [3];
  int local_64;
  undefined4 local_60;
  undefined1 *local_5c;
  undefined4 local_58 [2];
  undefined4 local_50;
  Private aPStack_48 [16];
  undefined4 local_38 [5];

  local_38[0] = *(undefined4 *)param_1;
  local_74 = QListData::shared_null;
  FUN_414d5462();
  operator==(param_1,(QString *)local_38);
  FUN_414d7bdc((QString *)local_38);
  local_70[1] = 0;
  local_94 = 1;
  do {
    while( true ) {
      iVar2 = FUN_4156b078(param_2,local_70 + 1,local_70 + 2,&local_64,local_70);
      if (iVar2 == 0) {
        FUN_414dac86(&local_74);
        return local_94;
      }
      iVar2 = *param_2;
      if (local_70[0] != -1) break;
      if (*(char *)(iVar2 + local_70[2] + *(int *)(iVar2 + 0xc)) != ';') {
        local_94 = 0;
      }
    }
    for (iVar3 = local_70[0]; local_70[2] < iVar3; iVar3 = iVar3 + -1) {
      cVar1 = *(char *)(iVar2 + *(int *)(iVar2 + 0xc) + iVar3 + -1);
      if ((cVar1 != ' ') && (cVar1 != '\t')) break;
    }
    local_60 = *(undefined4 *)param_1;
    iVar2 = local_70[0] + 1;
    FUN_414d5462();
    FUN_4156b830(param_2,local_70[2],iVar3,&local_60);
    local_5c = QArrayData::shared_null;
    FUN_414e775e(&local_5c,local_64 - (iVar2 - local_70[2]));
    iVar2 = FUN_4156c1e8(param_2,iVar2,local_64 + local_70[2],&local_5c,&local_74,param_4);
    local_50 = 0x80000000;
    local_58[0] = 0;
    if (iVar2 == 0) {
      FUN_4156c838((QString *)local_38,&local_5c);
      std::swap<QVariant::Private>((Private *)local_58,(Private *)local_38);
      this = (Private *)local_38;
    }
    else {
      FUN_4156cb5c(aPStack_48,&local_74);
      std::swap<QVariant::Private>((Private *)local_58,aPStack_48);
      this = aPStack_48;
    }
    QVariant::~QVariant((QVariant *)this);
    local_38[0] = local_60;
    FUN_414d5462();
    FUN_4156fec8(param_3,(QString *)local_38,(Private *)local_58);
    FUN_414d7bdc((QString *)local_38);
    QVariant::~QVariant((QVariant *)local_58);
    FUN_414d7bdc(&local_5c);
    FUN_414d7bdc(&local_60);
  } while( true );
}
