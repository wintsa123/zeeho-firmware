// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00012c40、FUN_00012c90、FUN_000129f2、QHashData::freeNode、QHashData::rehash，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012d68
// 地址：0x12d68
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

int FUN_00012d68(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = 0;
  if (*(int *)(*param_1 + 0xc) != 0) {
    FUN_00012c40();
    iVar4 = *(int *)(*param_1 + 0xc);
    piVar1 = (int *)FUN_00012c90(param_1,param_2,0,*param_1,param_4);
    if (*piVar1 != *param_1) {
      do {
        iVar5 = *(int *)*piVar1;
        if (*param_1 == iVar5) {
          iVar2 = 0;
        }
        else {
          iVar2 = operator==((QString *)(iVar5 + 8),(QString *)((int *)*piVar1 + 2));
        }
        FUN_000129f2(*piVar1 + 8);
        QHashData::freeNode((void *)*param_1);
        *piVar1 = iVar5;
        iVar5 = *param_1;
        iVar3 = *(int *)(iVar5 + 0xc) + -1;
        *(int *)(iVar5 + 0xc) = iVar3;
      } while (iVar2 != 0);
      if ((iVar3 <= *(int *)(iVar5 + 0x18) >> 3) &&
         (*(short *)(iVar5 + 0x14) < *(short *)(iVar5 + 0x16))) {
        QHashData::rehash(iVar5);
      }
    }
    iVar4 = iVar4 - *(int *)(*param_1 + 0xc);
  }
  return iVar4;
}
