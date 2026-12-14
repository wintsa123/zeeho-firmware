// 功能：CFCP 发送队列轮询，调用方 0x802ab1c 传入 5，计数达到阈值后由 0x803ad40 取一个字节启动串口发送，成功时清计数。
// 名称：FUN_0803b308
// 地址：0x803b308
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803b308(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (DAT_20009a44 == '\x01') {
    if ((int)(uint)_DAT_20009234 < 5 / param_1) {
      _DAT_20009234 = _DAT_20009234 + 1;
    }
    else {
      if (DAT_20009a54 == '\x01') {
        FUN_0802055e(0x20009a48,1,(uint)_DAT_20009234,1,param_4);
        DAT_20009a54 = '\0';
      }
      iVar1 = FUN_0803ad40(0x20009a48);
      if (iVar1 == 0) {
        _DAT_20009234 = 0;
        DAT_20009a44 = '\x01';
      }
    }
  }
  return;
}
