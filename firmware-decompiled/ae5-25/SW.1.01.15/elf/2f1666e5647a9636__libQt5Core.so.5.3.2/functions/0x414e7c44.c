// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_414e5e38、FUN_414d5546、FUN_414e5e54，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_414e7c44
// 地址：0x414e7c44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414e7c44(int *param_1,QListData *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;

  puVar3 = *(uint **)param_2;
  if (1 < *puVar3) {
    uVar4 = puVar3[2];
    uVar1 = QListData::detach(param_2,puVar3[1]);
    iVar2 = *(int *)param_2;
    FUN_414e5e38(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4,iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4,
                 puVar3 + uVar4 + 4);
    iVar2 = FUN_414d5546(uVar1);
    if (iVar2 == 0) {
      FUN_414e5e54(uVar1);
    }
  }
  *param_1 = *(int *)param_2 + 0x10 + *(int *)(*(int *)param_2 + 8) * 4;
  return param_1;
}
