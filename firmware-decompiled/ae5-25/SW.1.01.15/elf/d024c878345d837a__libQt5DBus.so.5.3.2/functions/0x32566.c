// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002a9b4、FUN_0003233a、FUN_0002d30e、FUN_0002a9f0、QString::resize，读写参数对象字段，返回处理结果。
// 名称：FUN_00032566
// 地址：0x32566
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_00032566(int *param_1,ushort *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ushort *local_1c;
  undefined4 uStack_18;

  iVar1 = *(int *)(*(int *)(*(undefined4 **)param_2)[1] + 4) + *(int *)**(undefined4 **)param_2 + 1;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_0002a9b4(param_1,*(int *)(*param_1 + 4) + iVar1,*param_1,iVar1,param_1);
  iVar1 = FUN_0003233a(param_1);
  puVar3 = *(undefined4 **)param_2;
  local_1c = (ushort *)(iVar1 + *(int *)(*param_1 + 4) * 2);
  puVar2 = (undefined4 *)*puVar3;
  FUN_0002d30e(*puVar2,puVar2[1],&local_1c);
  FUN_0002a9f0(puVar3[1],&local_1c);
  *local_1c = (ushort)**(byte **)(param_2 + 2);
  local_1c = local_1c + 1;
  QString::resize((int)param_1);
  return param_1;
}
