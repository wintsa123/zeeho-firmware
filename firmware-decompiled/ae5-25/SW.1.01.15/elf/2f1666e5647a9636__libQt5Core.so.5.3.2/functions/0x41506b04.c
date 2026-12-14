// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::toLower、FUN_414d5462、FUN_414d7bdc、FUN_41506a34、FUN_4150a2ba，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41506b04
// 地址：0x41506b04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41506b04(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_1c;
  undefined4 uStack_18;

  iVar3 = *param_1;
  *(int *)(iVar3 + 0x40) = param_1[6];
  *(int *)(iVar3 + 0x44) = param_1[7];
  piVar4 = param_1;
  uStack_18 = param_3;
  if (*(int *)(iVar3 + 0x30) == 0) {
    local_1c = param_2;
    QString::toLower();
  }
  else {
    local_1c = param_1[8];
    FUN_414d5462();
  }
  iVar2 = *(int *)(iVar3 + 0x48);
  *(int *)(iVar3 + 0x48) = local_1c;
  local_1c = iVar2;
  FUN_414d7bdc(&local_1c);
  iVar3 = *param_1;
  *(int *)(iVar3 + 0x4c) = param_1[0xc];
  if (*(int *)(iVar3 + 0x30) == 0) {
    FUN_41506a34(iVar3 + 0x50);
  }
  else {
    iVar3 = 0;
    do {
      iVar2 = *(int *)(param_1[0xd] + iVar3 * 4 + *(int *)(param_1[0xd] + 0xc));
      if ((iVar2 != 0x7fffffff) && (param_1[0xc] <= iVar2)) {
        piVar1 = (int *)FUN_4150a2ba(param_1 + 0xd,iVar3,param_1[0xc],iVar2,piVar4);
        *piVar1 = param_1[0xc];
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x40);
    FUN_4150a0d6(*param_1 + 0x50,param_1 + 0xd);
  }
  FUN_4150629c(*param_1);
  return;
}
