// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41935ba8、QHashData::rehash、FUN_419351da、FUN_41935574、QHashData::allocateNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41935bf8
// 地址：0x41935bf8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41935bf8(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *local_2c;
  undefined4 uStack_28;

  iVar8 = 0;
  *param_1 = (int)&QHashData::shared_null;
  piVar9 = param_1;
  local_2c = param_2;
  uStack_28 = param_3;
  FUN_41935ba8();
  QHashData::rehash(*param_1);
  while( true ) {
    iVar5 = *(int *)(*param_2 + 8);
    iVar6 = *(int *)(*param_2 + 0xc) - iVar5;
    if (iVar6 <= iVar8) break;
    piVar2 = (int *)FUN_419351da(param_2,iVar8,iVar5,iVar6,piVar9);
    FUN_41935ba8(param_1);
    piVar3 = (int *)FUN_41935574(param_1,piVar2,&local_2c);
    iVar5 = *piVar3;
    if (iVar5 == *param_1) {
      if (*(int *)(iVar5 + 0x18) <= *(int *)(iVar5 + 0xc)) {
        QHashData::rehash(iVar5);
        piVar3 = (int *)FUN_41935574(param_1,piVar2,&local_2c);
      }
      piVar1 = local_2c;
      piVar4 = (int *)QHashData::allocateNode(*param_1);
      *piVar4 = *piVar3;
      piVar4[1] = (int)piVar1;
      iVar5 = piVar2[1];
      iVar6 = piVar2[2];
      iVar7 = piVar2[3];
      piVar4[2] = *piVar2;
      piVar4[3] = iVar5;
      piVar4[4] = iVar6;
      piVar4[5] = iVar7;
      iVar5 = *param_1;
      *piVar3 = (int)piVar4;
      *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 1;
    }
    iVar8 = iVar8 + 1;
  }
  return param_1;
}
