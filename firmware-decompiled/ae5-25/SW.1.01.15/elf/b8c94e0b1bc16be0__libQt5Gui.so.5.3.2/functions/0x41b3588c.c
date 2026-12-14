// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b356e8、FUN_41b357e0、QHashData::rehash、QHashData::allocateNode、FUN_41ae36d4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b3588c
// 地址：0x41b3588c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b3588c(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *local_24;
  int *piStack_20;

  piVar4 = param_1;
  local_24 = param_2;
  piStack_20 = param_3;
  FUN_41b356e8();
  piVar2 = (int *)FUN_41b357e0(param_1,param_2,&local_24);
  iVar3 = *piVar2;
  if (iVar3 == *param_1) {
    if (*(int *)(iVar3 + 0x18) <= *(int *)(iVar3 + 0xc)) {
      QHashData::rehash(iVar3);
      piVar2 = (int *)FUN_41b357e0(param_1,param_2,&local_24);
    }
    piVar1 = local_24;
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    *piVar4 = *piVar2;
    piVar4[1] = (int)piVar1;
    piVar4[2] = *param_2;
    piVar4[3] = *param_3;
    FUN_41ae36d4(piVar4 + 4,param_3 + 1);
    iVar3 = *param_1;
    *piVar2 = (int)piVar4;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
  }
  else {
    iVar7 = *param_3;
    iVar5 = param_3[1];
    iVar6 = param_3[2];
    *(int *)(iVar3 + 0xc) = iVar7;
    FUN_41b3585e(iVar3 + 0x10,iVar5,iVar6,iVar7,piVar4);
    piVar4 = (int *)*piVar2;
  }
  return piVar4;
}
