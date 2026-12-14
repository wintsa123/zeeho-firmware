// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QIODevice::write、strlen、QString::fromLatin1_helper、FUN_415d2bc0、FUN_414d7bdc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415d2d64
// 地址：0x415d2d64
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d2d64(int param_1,char *param_2,size_t param_3)

{
  undefined8 uVar1;
  char *local_14;

  local_14 = param_2;
  if (*(char **)(param_1 + 0x2c) != (char *)0x0) {
    if ((int)((uint)*(byte *)(param_1 + 0x34) << 0x1a) < 0) {
      return;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x34) << 0x18) < 0) {
      uVar1 = QIODevice::write(*(char **)(param_1 + 0x2c),(longlong)(int)param_3);
      if ((int)param_3 >> 0x1f == (int)((ulonglong)uVar1 >> 0x20) && param_3 == (size_t)uVar1) {
        return;
      }
      *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) | 0x20;
      return;
    }
  }
  if ((param_2 != (char *)0x0) && (param_3 == 0xffffffff)) {
    param_3 = strlen(param_2);
  }
  local_14 = (char *)QString::fromLatin1_helper(param_2,param_3);
  FUN_415d2bc0(param_1,&local_14);
  FUN_414d7bdc(&local_14);
  return;
}
