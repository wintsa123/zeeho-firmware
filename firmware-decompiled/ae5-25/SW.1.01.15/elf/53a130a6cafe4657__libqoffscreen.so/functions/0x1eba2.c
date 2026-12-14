// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001ea90、FUN_0001eaf6、QHashData::rehash、QHashData::allocateNode、FUN_0001e8ea，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001eba2
// 地址：0x1eba2
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

int * FUN_0001eba2(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_24;
  int *piStack_20;

  local_24 = param_2;
  piStack_20 = param_3;
  FUN_0001ea90();
  piVar1 = (int *)FUN_0001eaf6(param_1,param_2,&local_24);
  piVar2 = (int *)*piVar1;
  if (piVar2 == (int *)*param_1) {
    if (piVar2[6] <= piVar2[3]) {
      QHashData::rehash((int)piVar2);
      piVar1 = (int *)FUN_0001eaf6(param_1,param_2,&local_24);
    }
    iVar3 = local_24;
    piVar2 = (int *)QHashData::allocateNode(*param_1);
    *piVar2 = *piVar1;
    piVar2[1] = iVar3;
    FUN_0001e8ea(piVar2 + 2,param_2);
    iVar3 = *param_1;
    piVar2[6] = *param_3;
    iVar4 = *(int *)(iVar3 + 0xc);
    *piVar1 = (int)piVar2;
    *(int *)(iVar3 + 0xc) = iVar4 + 1;
  }
  else {
    piVar2[6] = *param_3;
  }
  return piVar2;
}
