// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41afc6ac、QPixmapCache::Key::Key、FUN_41afc742，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41afc75e
// 地址：0x41afc75e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

Key * FUN_41afc75e(Key *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_2 + 0x2c);
  if (iVar1 == *(int *)(param_2 + 0x28)) {
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = iVar1 << 1;
    }
    FUN_41afc6ac(param_2,iVar1);
  }
  iVar2 = *(int *)(param_2 + 0x2c);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(*(int *)(param_2 + 0x1c) + iVar2 * 4);
  QPixmapCache::Key::Key(param_1);
  iVar1 = FUN_41afc742(param_1);
  *(int *)(iVar1 + 4) = iVar2 + 1;
  return param_1;
}
