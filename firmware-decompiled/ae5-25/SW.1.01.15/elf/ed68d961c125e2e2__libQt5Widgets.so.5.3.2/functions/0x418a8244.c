// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418a81f4、FUN_418a81b0、QHashData::rehash、QHashData::allocateNode，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418a8244
// 地址：0x418a8244
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a8244(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *local_1c;

  local_1c = param_2;
  FUN_418a81f4();
  piVar2 = (int *)FUN_418a81b0(param_1,param_2,&local_1c);
  iVar3 = *piVar2;
  if (iVar3 == *param_1) {
    if (*(int *)(iVar3 + 0x18) <= *(int *)(iVar3 + 0xc)) {
      QHashData::rehash(iVar3);
      piVar2 = (int *)FUN_418a81b0(param_1,param_2,&local_1c);
    }
    piVar1 = local_1c;
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    iVar3 = *param_1;
    *piVar4 = *piVar2;
    piVar4[1] = (int)piVar1;
    piVar4[2] = *param_2;
    piVar4[3] = *param_3;
    iVar5 = *(int *)(iVar3 + 0xc);
    *piVar2 = (int)piVar4;
    *(int *)(iVar3 + 0xc) = iVar5 + 1;
  }
  else {
    *(int *)(iVar3 + 0xc) = *param_3;
  }
  return;
}
