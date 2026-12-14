// 功能：实现 possibleKeys：处理相关业务逻辑；调用 QKeyMapper::possibleKeys、FUN_41ad6a76、FUN_41ad6ade、QKeyEvent::modifiers、FUN_41aeb29a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：possibleKeys
// 地址：0x41aeb152
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QKeyMapper::possibleKeys(QKeyEvent*) */

QKeyEvent * QKeyMapper::possibleKeys(QKeyEvent *param_1)

{
  ushort uVar1;
  Data *pDVar2;
  QKeyEvent *in_r1;
  int in_r2;
  int in_r3;
  int iVar3;
  Data *local_24;
  int local_20;
  int local_1c;

  local_24 = (Data *)&QListData::shared_null;
  local_20 = in_r2;
  if (*(int *)(in_r1 + 0x1c) == 0) {
    iVar3 = *(int *)(in_r1 + 0x18);
    if ((iVar3 == 0) || (iVar3 == 0x1ffffff)) {
      local_1c = *(int *)(in_r1 + 0x14);
      FUN_41ad6a76();
      iVar3 = *(int *)(local_1c + 4);
      FUN_41ad6ade(&local_1c);
      if (iVar3 != 0) {
        local_20 = *(int *)(in_r1 + 0x14);
        FUN_41ad6a76();
        uVar1 = *(ushort *)(local_20 + *(int *)(local_20 + 0xc));
        local_1c = QKeyEvent::modifiers(in_r1);
        local_1c = local_1c + (uint)uVar1;
        FUN_41aeb29a(&local_24,&local_1c);
        FUN_41ad6ade(&local_20);
      }
    }
    else {
      local_1c = QKeyEvent::modifiers(in_r1);
      local_1c = local_1c + iVar3;
      FUN_41aeb29a(&local_24,&local_1c);
    }
    pDVar2 = local_24;
    local_24 = (Data *)&QListData::shared_null;
    *(Data **)param_1 = pDVar2;
  }
  else {
    local_1c = in_r3;
    iVar3 = instance();
    FUN_41aeb33e(param_1,*(undefined4 *)(iVar3 + 4));
  }
  iVar3 = FUN_41ad6ab4(local_24);
  if (iVar3 == 0) {
    QListData::dispose(local_24);
  }
  return param_1;
}
