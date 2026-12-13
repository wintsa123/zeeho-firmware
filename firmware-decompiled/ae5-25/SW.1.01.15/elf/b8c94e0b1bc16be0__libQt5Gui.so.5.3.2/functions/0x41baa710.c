// 功能：功能未能确认；函数体调用了 FUN_41b7c9a4、FUN_41b7ca10。
// 名称：FUN_41baa710
// 地址：0x41baa710
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_41baa710(QDataStream *param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  uint local_20;
  uint *local_1c;
  undefined4 uStack_18;

  local_20 = *param_2;
  *param_2 = (uint)&QArrayData::shared_null;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_41b7c9a4(&local_1c);
  FUN_41b7ca10(&local_1c);
  FUN_41b7ca10(&local_20);
  QDataStream::operator>>(param_1,&local_20);
  FUN_41baa6d2(param_2,local_20);
  for (uVar1 = 0; uVar1 < local_20; uVar1 = uVar1 + 1) {
    QDataStream::operator>>(param_1,(float *)&local_1c);
    FUN_41b98190(param_2);
    *(uint **)(*param_2 + uVar1 * 4 + *(int *)(*param_2 + 0xc)) = local_1c;
  }
  return param_1;
}
