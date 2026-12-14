// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::reallocData、memcpy、QString::resize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b115b2
// 地址：0x41b115b2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b115b2(int *param_1,undefined4 *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  puVar1 = (uint *)*param_1;
  uVar3 = puVar1[1];
  uVar5 = *(int *)(*(int *)param_2[1] + 4) + 1 + uVar3;
  if ((1 < *puVar1) || ((puVar1[2] & 0x7fffffff) <= uVar5)) {
    if ((int)uVar3 < (int)uVar5) {
      uVar3 = uVar5;
    }
    QString::reallocData((uint)param_1,(bool)((char)uVar3 + '\x01'));
  }
  puVar1 = (uint *)*param_1;
  if (-1 < *(char *)((int)puVar1 + 0xb)) {
    *(byte *)((int)puVar1 + 0xb) = *(byte *)((int)puVar1 + 0xb) | 0x80;
  }
  if ((1 < *puVar1) || (puVar1[3] != 0x10)) {
    QString::reallocData((uint)param_1,(bool)((char)puVar1[1] + '\x01'));
  }
  iVar6 = *param_1;
  iVar2 = *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 4) * 2;
  *(ushort *)(iVar6 + iVar2) = (ushort)*(byte *)*param_2;
  iVar4 = *(int *)param_2[1];
  memcpy((void *)(iVar6 + iVar2 + 2),(void *)(iVar4 + *(int *)(iVar4 + 0xc)),
         *(int *)(iVar4 + 4) << 1);
  QString::resize((int)param_1);
  return param_1;
}
