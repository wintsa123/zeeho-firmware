// 功能：功能未能确认；可见调用方 sd_read。
// 名称：FUN_0006c35c
// 地址：0x6c35c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool FUN_0006c35c(int param_1)

{
  int iVar1;
  undefined1 uStack00000000;

  iVar1 = *(int *)(*(int *)(param_1 + 0x54) + 0xd68);
  if (iVar1 == 0) {
    return true;
  }
  return *(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) != iVar1;
}
