// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001f3dc、FUN_00022d2e、QString::append、FUN_0001f4a6，操作全局量 DAT_0002b8ad，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002a1dc
// 地址：0x2a1dc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0002a1dc(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  QString *pQVar3;
  int *local_1c;
  int *local_18;
  undefined4 uStack_14;

  local_1c = (int *)*param_2;
  bVar1 = false;
  piVar2 = param_2;
  local_18 = param_3;
  uStack_14 = param_4;
  if (local_1c[1] != 0) {
    if (*(int *)(*param_3 + 4) == 0) {
      bVar1 = false;
      param_3 = param_2;
      piVar2 = param_2;
    }
    else {
      FUN_0001f3dc();
      FUN_00022d2e(&local_18,&DAT_0002b8ad);
      bVar1 = true;
      pQVar3 = (QString *)QString::append(&local_1c,local_18,uStack_14);
      param_3 = (int *)QString::append(pQVar3);
      piVar2 = local_1c;
    }
  }
  local_1c = piVar2;
  *param_1 = *param_3;
  FUN_0001f3dc();
  if (bVar1) {
    FUN_0001f4a6(&local_1c);
  }
  return param_1;
}
