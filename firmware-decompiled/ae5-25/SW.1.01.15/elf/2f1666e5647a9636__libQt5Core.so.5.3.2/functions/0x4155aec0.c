// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::clear，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155aec0
// 地址：0x4155aec0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155aec0(int param_1)

{
  byte bVar1;
  int iVar2;

  bVar1 = *(byte *)(param_1 + 0x2c) & 3;
  if (bVar1 == 1) {
    iVar2 = *(int *)(param_1 + 4);
    *(byte *)(iVar2 + 0xd4) = *(byte *)(iVar2 + 0xd4) & 0xfc;
    *(undefined4 *)(iVar2 + 0xac) = 0;
  }
  else if (bVar1 == 2) {
    iVar2 = *(int *)(param_1 + 4);
    *(byte *)(iVar2 + 0x104) = *(byte *)(iVar2 + 0x104) & 0xfc;
    *(undefined4 *)(iVar2 + 0xdc) = 0;
  }
  *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfc;
  QString::clear();
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
