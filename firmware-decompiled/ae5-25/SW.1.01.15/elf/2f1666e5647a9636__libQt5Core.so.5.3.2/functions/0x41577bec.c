// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 sysconf、FUN_41577cf0、FUN_41577d34、getgrgid_r、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41577bec
// 地址：0x41577bec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41577bec(undefined4 *param_1,__gid_t param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  group *local_448;
  QByteArray aQStack_444 [4];
  group gStack_440;
  uint local_430;
  size_t local_42c;
  char *pcStack_428;

  lVar1 = sysconf(0x46);
  if (lVar1 == -1) {
    lVar1 = 0x400;
  }
  FUN_41577cf0(&local_430,lVar1);
  local_448 = (group *)0x0;
  uVar2 = sysconf(0x45);
  if (uVar2 == 0xffffffff) {
    uVar2 = 0x400;
  }
  uVar5 = local_430;
  if ((int)local_430 < (int)uVar2) {
    uVar5 = uVar2;
  }
  FUN_41577d34(&local_430,uVar2,uVar5);
  for (; uVar2 < 0x3e800; uVar2 = uVar2 << 1) {
    uVar5 = local_430;
    if ((int)local_430 < (int)uVar2) {
      uVar5 = uVar2;
    }
    FUN_41577d34(&local_430,uVar2,uVar5);
    iVar3 = getgrgid_r(param_2,&gStack_440,pcStack_428,local_42c,&local_448);
    if ((iVar3 == 0) || (piVar4 = __errno_location(), *piVar4 != 0x22)) break;
  }
  if (local_448 == (group *)0x0) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    QByteArray::QByteArray(aQStack_444,local_448->gr_name,-1);
    FUN_4151b626(param_1,aQStack_444);
    FUN_414d7bbc(aQStack_444);
  }
  FUN_41577d1e(&local_430);
  return param_1;
}
