// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414dabe4、FUN_414f8bc8、FUN_414dc9cc、FUN_414d7bdc，使用字符串 "NoFilter"，并访问全局量 LAB_41551572，根据条件分支处理。
// 名称：operator<<
// 地址：0x415512f6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QFlags<QDir::Filter>) */

int * operator<<(int *param_1,int *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *local_30;
  QtPrivate aQStack_2c [4];
  int local_28;
  undefined4 uStack_24;

  local_30 = QListData::shared_null;
  if (param_3 == 0xffffffff) {
    FUN_414dabe4(&local_28,"NoFilter");
    FUN_414f8bc8(aQStack_2c,local_28,uStack_24);
    FUN_414dc9cc(&local_30,aQStack_2c);
  }
  else {
    if ((int)(param_3 << 0x1f) < 0) {
      FUN_414dabe4(&local_28,"Dirs");
      FUN_414f8bc8(aQStack_2c,local_28,uStack_24);
      FUN_414dc9cc(&local_30,aQStack_2c);
      FUN_414d7bdc(aQStack_2c);
    }
    if ((int)(param_3 << 0x15) < 0) {
      FUN_414dabe4(&local_28,"AllDirs");
      FUN_414f8bc8(aQStack_2c,local_28,uStack_24);
      FUN_414dc9cc(&local_30,aQStack_2c);
      FUN_414d7bdc(aQStack_2c);
    }
    if ((int)(param_3 << 0x1e) < 0) {
      FUN_414dabe4(&local_28,"Files");
      FUN_414f8bc8(aQStack_2c,local_28,uStack_24);
      FUN_414dc9cc(&local_30,aQStack_2c);
      FUN_414d7bdc(aQStack_2c);
    }
    if ((int)(param_3 << 0x1d) < 0) {
      FUN_414dabe4(&local_28,"Drives");
      FUN_414f8bc8(aQStack_2c,local_28,uStack_24);
      FUN_414dc9cc(&local_30,aQStack_2c);
      FUN_414d7bdc(aQStack_2c);
    }
    if ((int)(param_3 << 0x1c) < 0) {
      FUN_414dabe4(&local_28,"NoSymLinks");
      FUN_414f8bc8(aQStack_2c,local_28,uStack_24);
      FUN_414dc9cc(&local_30,aQStack_2c);
      FUN_414d7bdc(aQStack_2c);
    }
    if ((int)(param_3 << 0x12) < 0) {
      FUN_414dabe4(&local_28,"NoDot");
      FUN_414f8bc8(aQStack_2c,local_28,uStack_24);
      FUN_414dc9cc(&local_30,aQStack_2c);
      FUN_414d7bdc(aQStack_2c);
    }
    if ((int)(param_3 << 0x11) < 0) {
      FUN_414dabe4(&local_28,"NoDotDot");
      FUN_414f8bc8(aQStack_2c,local_28,uStack_24);
      FUN_414dc9cc(&local_30,aQStack_2c);
      FUN_414d7bdc(aQStack_2c);
    }
    if ((param_3 & 7) == 7) {
      FUN_414dabe4(&local_28,"AllEntries");
      FUN_414f8bc8(aQStack_2c,local_28,uStack_24);
      FUN_414dc9cc(&local_30,aQStack_2c);
      FUN_414d7bdc(aQStack_2c);
    }
    if ((int)(param_3 << 0x1b) < 0) {
      FUN_414dabe4(&local_28,"Readable");
      FUN_414f8bc8(aQStack_2c,local_28,uStack_24);
      FUN_414dc9cc(&local_30,aQStack_2c);
      FUN_414d7bdc(aQStack_2c);
    }
    if ((int)(param_3 << 0x1a) < 0) {
      FUN_414dabe4(&local_28,"Writable");
      FUN_414f8bc8(aQStack_2c,local_28,uStack_24);
      FUN_414dc9cc(&local_30,aQStack_2c);
      FUN_414d7bdc(aQStack_2c);
    }
    if ((int)(param_3 << 0x19) < 0) {
      FUN_414dabe4(&local_28,"Executable");
      FUN_414f8bc8(aQStack_2c,local_28,uStack_24);
      FUN_414dc9cc(&local_30,aQStack_2c);
      FUN_414d7bdc(aQStack_2c);
    }
    if ((int)(param_3 << 0x18) < 0) {
      FUN_414dabe4(&local_28,"Modified");
      FUN_414f8bc8(aQStack_2c,local_28,uStack_24);
      FUN_414dc9cc(&local_30,aQStack_2c);
      FUN_414d7bdc(aQStack_2c);
    }
    if ((int)(param_3 << 0x17) < 0) {
      FUN_414dabe4(&local_28,"Hidden");
      FUN_414f8bc8(aQStack_2c,local_28,uStack_24);
      FUN_414dc9cc(&local_30,aQStack_2c);
      FUN_414d7bdc(aQStack_2c);
    }
    if ((int)(param_3 << 0x16) < 0) {
      FUN_414dabe4(&local_28,"System");
      FUN_414f8bc8(aQStack_2c,local_28,uStack_24);
      FUN_414dc9cc(&local_30,aQStack_2c);
      FUN_414d7bdc(aQStack_2c);
    }
    if (-1 < (int)(param_3 << 0x14)) goto LAB_41551572;
    FUN_414dabe4(&local_28,"CaseSensitive");
    FUN_414f8bc8(aQStack_2c,local_28,uStack_24);
    FUN_414dc9cc(&local_30,aQStack_2c);
  }
  FUN_414d7bdc(aQStack_2c);
LAB_41551572:
  uVar1 = FUN_414f55f2(param_2,"QDir::Filters(");
  local_28 = CONCAT22(local_28._2_2_,0x7c);
  QtPrivate::QStringList_join(aQStack_2c,(QStringList *)&local_30,(QChar *)&local_28,1);
  FUN_414d7b6e(&local_28,aQStack_2c);
  uVar1 = FUN_414f55f2(uVar1,*(int *)(local_28 + 0xc) + local_28);
  FUN_414e29cc(uVar1,0x29);
  FUN_414d7bbc(&local_28);
  FUN_414d7bdc(aQStack_2c);
  iVar3 = *param_2;
  iVar2 = *(int *)(iVar3 + 0xc);
  *param_1 = iVar3;
  *(int *)(iVar3 + 0xc) = iVar2 + 1;
  FUN_414dac86(&local_30);
  return param_1;
}
