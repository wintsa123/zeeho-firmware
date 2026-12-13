// 功能：功能未能确认；可见对 avio_read 的调用。
// 名称：FUN_000212f0
// 地址：0x212f0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000212f0(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  byte local_9;

  uVar1 = avio_read(param_1,&local_9,1);
  if ((int)uVar1 < 1) {
    if (uVar1 == 0) {
      uVar1 = 0xdfb9b0bb;
    }
  }
  else {
    uVar1 = (uint)local_9;
  }
  *param_2 = uVar1;
  return;
}
