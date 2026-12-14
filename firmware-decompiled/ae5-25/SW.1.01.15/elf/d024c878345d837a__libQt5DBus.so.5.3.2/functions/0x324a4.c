// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002a9b4、FUN_0003233a、FUN_0002d30e、QString::resize，读写参数对象字段，返回处理结果。
// 名称：FUN_000324a4
// 地址：0x324a4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_000324a4(int *param_1,ushort *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  ushort *local_14;

  iVar1 = **(int **)(*(int *)param_2 + 4) + 2;
  local_14 = param_2;
  FUN_0002a9b4(param_1,*(int *)(*param_1 + 4) + iVar1,*param_1,iVar1,param_1);
  iVar1 = FUN_0003233a(param_1);
  local_14 = (ushort *)(iVar1 + *(int *)(*param_1 + 4) * 2 + 2);
  puVar2 = (undefined4 *)(*(undefined4 **)param_2)[1];
  *(ushort *)(iVar1 + *(int *)(*param_1 + 4) * 2) = (ushort)*(byte *)**(undefined4 **)param_2;
  FUN_0002d30e(*puVar2,puVar2[1],&local_14);
  *local_14 = (ushort)**(byte **)(param_2 + 2);
  local_14 = local_14 + 1;
  QString::resize((int)param_1);
  return param_1;
}
