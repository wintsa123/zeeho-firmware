// 功能：功能未能确认；可见对 QListData::append 的调用。
// 名称：FUN_419747f0
// 地址：0x419747f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QListData * FUN_419747f0(QListData *param_1,int *param_2)

{
  undefined4 uVar1;
  uint *puVar2;

  if (*(int *)(*param_2 + 0xc) != *(int *)(*param_2 + 8)) {
    puVar2 = *(uint **)param_1;
    if (puVar2[3] == puVar2[2]) {
      FUN_419747c8();
    }
    else {
      if (*puVar2 < 2) {
        uVar1 = QListData::append(param_1);
      }
      else {
        uVar1 = FUN_4195fee0(param_2);
        uVar1 = FUN_419604ae(param_1,0x7fffffff,uVar1);
      }
      FUN_419738c8(uVar1,*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 0xc) * 4,
                   *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4);
    }
  }
  return param_1;
}
