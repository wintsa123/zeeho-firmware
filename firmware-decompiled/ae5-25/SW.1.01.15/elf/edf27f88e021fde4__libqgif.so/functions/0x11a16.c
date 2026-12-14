// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 QImage::scanLine，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011a16
// 地址：0x11a16
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

void FUN_00011a16(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  int iVar4;

  if (0 < param_5) {
    for (iVar4 = 0; iVar4 < param_6; iVar4 = iVar4 + 1) {
      iVar1 = QImage::scanLine(param_2);
      puVar2 = (undefined4 *)(iVar1 + param_3 * 4);
      do {
        puVar3 = puVar2 + 1;
        *puVar2 = param_7;
        puVar2 = puVar3;
      } while (puVar3 != (undefined4 *)(iVar1 + (param_5 + param_3) * 4));
    }
  }
  return;
}
