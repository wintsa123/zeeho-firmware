// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415667f0、FUN_414e76c0、FUN_41566a64、QString::number、FUN_414e775e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4156744c
// 地址：0x4156744c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156744c(int param_1,QString *param_2,uint param_3)

{
  int iVar1;
  int local_20;
  QString *local_1c;
  uint uStack_18;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  if ((param_3 & 6) != 6) {
    FUN_415667f0();
    if (((int)((uint)*(byte *)(param_1 + 0x28) << 0x1e) < 0) ||
       (((int)((uint)*(byte *)(param_1 + 0x28) << 0x1d) < 0 && (-1 < (int)(param_3 << 0x1e))))) {
      FUN_414e76c0(param_2,0x40);
    }
  }
  FUN_41566a64(param_1,param_2,param_3);
  if ((-1 < (int)(param_3 << 0x1c)) && (*(int *)(param_1 + 4) != -1)) {
    QString::number((int)&local_20,*(int *)(param_1 + 4));
    FUN_414e775e(param_2,*(int *)(*(int *)param_2 + 4) + *(int *)(local_20 + 4) + 1);
    iVar1 = FUN_415126f8(param_2);
    local_1c = (QString *)(iVar1 + *(int *)(*(int *)param_2 + 4) * 2 + 2);
    *(undefined2 *)(iVar1 + *(int *)(*(int *)param_2 + 4) * 2) = 0x3a;
    FUN_414dac68(&local_20,&local_1c);
    QString::resize(param_2,(int)local_1c - (*(int *)param_2 + *(int *)(*(int *)param_2 + 0xc)) >> 1
                   );
    FUN_414d7bdc(&local_20);
  }
  return;
}
