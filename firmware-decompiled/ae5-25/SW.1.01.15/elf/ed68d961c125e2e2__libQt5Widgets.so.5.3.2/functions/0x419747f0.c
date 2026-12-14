// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419747c8、QListData::append、FUN_4195fee0、FUN_419604ae、FUN_419738c8，根据条件分支处理，读写参数对象字段，返回处理结果。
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
