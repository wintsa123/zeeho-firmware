// 功能：SpTableList 的 moc 静态元调用分发器：action 0 按索引以 5 参数或单参数重载发出 itemClicked 信号，action 10 映射两个信号索引。
// 名称：FUN_41fed978
// 地址：0x41fed978
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41fed978(SpTableList *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    if (param_3 == 0) {
      puVar1 = (undefined4 *)param_4[1];
      SpTableList::itemClicked(param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3],0);
    }
    else if (param_3 == 1) {
      SpTableList::itemClicked(param_1,*(int *)param_4[1]);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == SpTableList::itemClicked) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == SpTableList::itemClicked) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
