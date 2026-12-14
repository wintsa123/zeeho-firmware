// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、FUN_4157fddc、QHashData::firstNode、FUN_4157fc9a、FUN_4157fd1c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4157fecc
// 地址：0x4157fecc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4157fecc(int param_1)

{
  QHashData *pQVar1;
  undefined4 *puVar2;
  QHashData *local_28;
  int local_24;
  QHashData *local_20;
  QHashData *pQStack_1c;

  local_28 = *(QHashData **)(param_1 + 0x44);
  FUN_414d5462(local_28 + 8);
  if (-1 < (int)((uint)(byte)local_28[0x20] << 0x1f)) {
    FUN_4157fddc(&local_28);
  }
  pQVar1 = local_28;
  local_24 = 0;
  local_20 = (QHashData *)QHashData::firstNode(local_28);
  pQStack_1c = pQVar1;
  while( true ) {
    if (local_24 != 0) break;
    if (local_20 == pQStack_1c) break;
    puVar2 = *(undefined4 **)(local_20 + 0x18);
    *puVar2 = 0xffffffff;
    puVar2[1] = 0xffffffff;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[5] = 0;
    FUN_4157fc9a(&local_20);
  }
  local_24 = local_24 + 1;
  FUN_4157fd1c(&local_28);
  local_28 = *(QHashData **)(param_1 + 0x44);
  *(undefined1 **)(param_1 + 0x44) = QHashData::shared_null;
  FUN_4157fd1c(&local_28);
  return;
}
