// 功能：实现 standardLocations：处理相关业务逻辑；调用 QStandardPaths::standardLocations、FUN_4157ab9e、FUN_41552960、FUN_414dac86、FUN_414f58b6，使用字符串 "/applications"，按多分支选择处理路径，包含循环遍历。
// 名称：standardLocations
// 地址：0x4157b968
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardPaths::standardLocations(QStandardPaths::StandardLocation) */

QStandardPaths * __thiscall
QStandardPaths::standardLocations(QStandardPaths *this,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  *(undefined1 **)this = QListData::shared_null;
  switch(param_2) {
  case 3:
    FUN_4157ab9e((QStandardPaths *)&local_28);
    FUN_41552960(this,(QStandardPaths *)&local_28);
    FUN_414dac86((QStandardPaths *)&local_28);
    for (iVar3 = 0; iVar3 < *(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8);
        iVar3 = iVar3 + 1) {
      FUN_414f58b6(this);
      iVar1 = *(int *)this;
      iVar2 = *(int *)(iVar1 + 8);
      FUN_414dabe4((QStandardPaths *)&local_28,"/applications");
      QString::append(iVar1 + 0x10 + (iVar2 + iVar3) * 4,local_28,uStack_24);
    }
    break;
  case 9:
    FUN_4157ab9e((QStandardPaths *)&local_28);
    FUN_41552960(this,(QStandardPaths *)&local_28);
    FUN_414dac86((QStandardPaths *)&local_28);
    for (iVar3 = 0; iVar3 < *(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8);
        iVar3 = iVar3 + 1) {
      FUN_414f58b6(this);
      FUN_4157ab34(*(int *)this + 0x10 + (*(int *)(*(int *)this + 8) + iVar3) * 4);
    }
    break;
  case 0xb:
    FUN_4157ab9e((QStandardPaths *)&local_28);
    FUN_41552960(this,(QStandardPaths *)&local_28);
    FUN_414dac86((QStandardPaths *)&local_28);
    break;
  case 0xd:
  case 0x10:
    qgetenv((char *)&local_28);
    FUN_4151b626(&local_2c,(QStandardPaths *)&local_28);
    FUN_414d7bbc((QStandardPaths *)&local_28);
    if (*(int *)(local_2c + 4) == 0) {
      FUN_414dabfa((QStandardPaths *)&local_28,"/etc/xdg",0xffffffff);
      FUN_414dc9cc(this,(QStandardPaths *)&local_28);
      FUN_414d7bdc((QStandardPaths *)&local_28);
    }
    else {
      QString::split((QStandardPaths *)&local_28,&local_2c,0x3a,0,1);
      FUN_41552960(this,(QStandardPaths *)&local_28);
      FUN_414dac86((QStandardPaths *)&local_28);
    }
    FUN_414d7bdc(&local_2c);
  }
  writableLocation((QStandardPaths *)&local_28,param_2);
  FUN_415629ce(this,(QStandardPaths *)&local_28);
  FUN_414d7bdc((QStandardPaths *)&local_28);
  return this;
}
