// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b30170、QString::resize、FUN_41b172fc、QString::chop、memcpy，操作全局量 LAB_41b2ddaa、LAB_41b2ddda，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b2dd60
// 地址：0x41b2dd60
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b2dd60(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  void *__dest;
  int iVar3;
  int iVar4;

  *param_1 = (int)&QArrayData::shared_null;
  FUN_41b30170(param_2 + 0x98,0,0x3404,&QArrayData::shared_null,param_4);
  QString::resize((int)param_1);
  iVar3 = *(int *)(param_2 + 0x44);
  iVar4 = *(int *)(iVar3 + 0xc);
  FUN_41b172fc(param_1);
  __dest = (void *)(*param_1 + *(int *)(*param_1 + 0xc));
  iVar1 = **(int **)(param_2 + 0x98);
  while (iVar1 != 0) {
    iVar2 = (*(int **)(param_2 + 0x98))[iVar1 * 8 + 1];
    if (iVar2 == 0) goto LAB_41b2ddaa;
    iVar1 = iVar2;
  }
LAB_41b2ddda:
  QString::chop((int)param_1);
  return param_1;
LAB_41b2ddaa:
  do {
    iVar2 = *(int *)(param_2 + 0x98) + iVar1 * 0x20;
    memcpy(__dest,(void *)(iVar4 + *(int *)(iVar2 + 0x18) * 2 + iVar3),*(int *)(iVar2 + 0x14) << 1);
    __dest = (void *)((int)__dest + *(int *)(iVar2 + 0x14) * 2);
    iVar1 = FUN_41b27636(param_2 + 0x98,iVar1);
  } while (iVar1 != 0);
  goto LAB_41b2ddda;
}
