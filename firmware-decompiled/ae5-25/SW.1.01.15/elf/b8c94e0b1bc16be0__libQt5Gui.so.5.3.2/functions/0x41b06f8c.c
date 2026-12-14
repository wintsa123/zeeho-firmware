// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b064b8、QImageIOHandler::device、FUN_41b06634，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b06f8c
// 地址：0x41b06f8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b06f8c(QImageIOHandler *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = (**(code **)(*(int *)param_1 + 0xc))();
  if (iVar2 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 8) != 2) {
    if ((*(int *)(param_1 + 8) != 0) || (iVar2 = FUN_41b064b8(), iVar2 != 0)) {
      uVar1 = QImageIOHandler::device(param_1);
      iVar2 = FUN_41b06634(uVar1,0,param_1 + 0x20,param_1 + 0x1c,*(undefined4 *)(param_1 + 0x18),
                           *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0xc),
                           *(undefined4 *)(param_1 + 0x10),param_2);
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 8) = 0;
        return iVar2;
      }
    }
    *(undefined4 *)(param_1 + 8) = 2;
  }
  return 0;
}
