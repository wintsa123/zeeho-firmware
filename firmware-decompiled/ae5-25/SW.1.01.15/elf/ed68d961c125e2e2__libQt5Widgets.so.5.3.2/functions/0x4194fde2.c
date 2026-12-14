// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_4194c1b2、FUN_4186e0b6、QListData::dispose，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4194fde2
// 地址：0x4194fde2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4194fde2(int *param_1,int *param_2)

{
  Data *pDVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;

  puVar3 = (uint *)*param_2;
  if (1 < *puVar3) {
    uVar4 = puVar3[2];
    pDVar1 = (Data *)QListData::detach((int)param_2);
    iVar2 = *param_2;
    FUN_4194c1b2(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4,iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4,
                 puVar3 + uVar4 + 4);
    iVar2 = FUN_4186e0b6(pDVar1);
    if (iVar2 == 0) {
      QListData::dispose(pDVar1);
    }
  }
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4;
  return param_1;
}
