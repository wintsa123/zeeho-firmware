// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41557c88、FUN_41557b7c、FUN_41557e30、QDateTime::~QDateTime，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41557874
// 地址：0x41557874
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41557874(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iStack_24;

  piVar1 = (int *)(param_1 + 0x80);
  iVar2 = *piVar1;
  iStack_24 = param_2;
  if (*(int *)(iVar2 + 4) != 3) {
    uVar4 = 0;
    uVar3 = *(uint *)(iVar2 + 8) & 0x7fffffff;
    if ((uVar3 < 3) || (((-1 < *(char *)(iVar2 + 0xb) && (3 < *(int *)(iVar2 + 4))) && (7 < uVar3)))
       ) {
      uVar4 = 8;
      uVar3 = 3;
    }
    FUN_41557c88(piVar1,3,uVar3,uVar4,param_1);
  }
  if (-1 < *(char *)(param_1 + 0x73)) {
    FUN_41557b7c(param_1);
  }
  if (param_2 == 0) {
    uVar3 = 0x20;
  }
  else if (param_2 == 1) {
    uVar3 = 0x10;
  }
  else {
    uVar3 = 0x40;
  }
  if ((-1 < *(char *)(param_1 + 0x73)) || ((*(uint *)(param_1 + 0x70) & uVar3) == 0)) {
    FUN_41557e30(piVar1);
    iVar2 = *(int *)(param_1 + 0x80);
    iVar5 = *(int *)(iVar2 + 0xc);
    (**(code **)(**(int **)(param_1 + 0x40) + 0x68))
              ((QDateTime *)&iStack_24,*(int **)(param_1 + 0x40),param_2);
    QDateTime::operator=((QDateTime *)(iVar2 + iVar5 + param_2 * 4),(QDateTime *)&iStack_24);
    QDateTime::~QDateTime((QDateTime *)&iStack_24);
    if (*(char *)(param_1 + 0x73) < '\0') {
      *(uint *)(param_1 + 0x70) =
           *(uint *)(param_1 + 0x70) & 0xc0000000 | *(uint *)(param_1 + 0x70) & 0x3fffffff | uVar3;
    }
  }
  FUN_41557e30(piVar1);
  return *(int *)(param_1 + 0x80) + param_2 * 4 + *(int *)(*(int *)(param_1 + 0x80) + 0xc);
}
