// 功能：功能未能确认；检查条件 param_2 != 1。
// 名称：FUN_0001e740
// 地址：0x1e740
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001e740(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = FUN_0001ce00(param_1,0,param_3,param_4,param_4);
  uVar2 = 1;
  if (param_2 != 1) {
    uVar2 = (uVar1 ^ 1) & (uint)(param_2 == 2);
    if ((uVar2 == 0) && (uVar2 = 0, (param_2 == 2 & uVar1) != 0)) {
      return;
    }
  }
  if (-((int)((uint)*(byte *)(param_1 + 0x1b0) << 0x19) >> 0x1f) != uVar2) {
    *(byte *)(param_1 + 0x1b0) = *(byte *)(param_1 + 0x1b0) & 0xbf | (byte)(uVar2 << 6);
  }
  return;
}
