// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::handle、FUN_41b7df32、FUN_41b7dec2、FUN_41b7de9e、QPixmap::hasAlphaChannel，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b7df6e
// 地址：0x41b7df6e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b7df6e(uint *param_1,int param_2,QPixmap *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint *local_28;
  int local_24;
  QPixmap *local_20;
  int local_1c;

  local_28 = param_1;
  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  iVar1 = QPixmap::handle(param_3);
  if (*(int *)(iVar1 + 0x20) == 2) {
    iVar1 = FUN_41b7df32(param_1[6],param_1[3]);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = *param_1;
    if ((uVar2 & 0xc) != 0) {
      local_24 = *(undefined4 *)(param_2 + 0xc);
      local_28 = *(uint **)(param_2 + 8);
      local_1c = *(undefined4 *)(param_4 + 0xc);
      local_20 = *(QPixmap **)(param_4 + 8);
      iVar1 = FUN_41b7dec2(&local_28,&local_20);
      if (iVar1 == 0) {
        return (uVar2 & 7) >> 2;
      }
      return (uVar2 & 0xf) >> 3;
    }
    if ((int)(uVar2 << 0x1e) < 0) {
      local_24 = *(undefined4 *)(param_2 + 0xc);
      local_28 = *(uint **)(param_2 + 8);
      local_1c = *(undefined4 *)(param_4 + 0xc);
      local_20 = *(QPixmap **)(param_4 + 8);
      iVar1 = FUN_41b7de9e(&local_28,&local_20);
      if ((iVar1 != 0) && (iVar1 = QPixmap::hasAlphaChannel(param_3), iVar1 == 0)) {
        return (*param_1 & 3) >> 1;
      }
    }
  }
  return 0;
}
