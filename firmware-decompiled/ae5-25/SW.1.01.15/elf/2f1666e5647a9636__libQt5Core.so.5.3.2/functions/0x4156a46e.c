// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4156a450、FUN_41569f72、operator_delete、QListData::erase，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4156a46e
// 地址：0x4156a46e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4156a46e(undefined4 *param_1,QListData *param_2,int *param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  QListData *local_1c;
  int *piStack_18;

  puVar2 = *(uint **)param_2;
  local_1c = param_2;
  piStack_18 = param_3;
  if (1 < *puVar2) {
    uVar3 = puVar2[2];
    iVar4 = *param_3;
    FUN_4156a450(&local_1c);
    *param_3 = (int)(local_1c + (iVar4 - (int)(puVar2 + uVar3 + 4)));
  }
  pvVar5 = *(void **)*param_3;
  if (pvVar5 != (void *)0x0) {
    FUN_41569f72(pvVar5);
    operator_delete(pvVar5);
  }
  uVar1 = QListData::erase(param_2,(void **)*param_3);
  *param_1 = uVar1;
  return param_1;
}
