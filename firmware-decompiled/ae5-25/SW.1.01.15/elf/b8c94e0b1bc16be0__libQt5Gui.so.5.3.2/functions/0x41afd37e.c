// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41afd2d8、FUN_41afd282、QHashData::rehash、QHashData::allocateNode、QPixmapCache::Key::Key，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41afd37e
// 地址：0x41afd37e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41afd37e(int *param_1,Key *param_2,int *param_3)

{
  Key *pKVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  Key *local_24;
  int *piStack_20;

  local_24 = param_2;
  piStack_20 = param_3;
  FUN_41afd2d8();
  piVar2 = (int *)FUN_41afd282(param_1,param_2,&local_24);
  piVar6 = (int *)*piVar2;
  if (piVar6 == (int *)*param_1) {
    if (piVar6[6] <= piVar6[3]) {
      QHashData::rehash((int)piVar6);
      piVar2 = (int *)FUN_41afd282(param_1,param_2,&local_24);
    }
    pKVar1 = local_24;
    piVar6 = (int *)QHashData::allocateNode(*param_1);
    *piVar6 = *piVar2;
    piVar6[1] = (int)pKVar1;
    QPixmapCache::Key::Key((Key *)(piVar6 + 2),param_2);
    iVar3 = param_3[1];
    iVar4 = param_3[2];
    iVar5 = param_3[3];
    piVar6[3] = *param_3;
    piVar6[4] = iVar3;
    piVar6[5] = iVar4;
    piVar6[6] = iVar5;
    iVar3 = *param_1;
    piVar6[7] = param_3[4];
    iVar4 = *(int *)(iVar3 + 0xc);
    *piVar2 = (int)piVar6;
    *(int *)(iVar3 + 0xc) = iVar4 + 1;
  }
  else {
    iVar3 = param_3[1];
    iVar4 = param_3[2];
    iVar5 = param_3[3];
    piVar6[3] = *param_3;
    piVar6[4] = iVar3;
    piVar6[5] = iVar4;
    piVar6[6] = iVar5;
    piVar6[7] = param_3[4];
  }
  return piVar6;
}
