// 功能：功能未能确认；可见将 0x81 写入 param_1 偏移 0x40c 处的操作。
// 名称：FUN_0001f968
// 地址：0x1f968
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f968(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint local_14;
  undefined4 uStack_10;

  if (*(int *)(param_1 + 0x264) << 2 < 0) {
    uVar1 = 0;
    if ((*(uint *)(param_1 + 0x1c0) & 0x300) != 0x300) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = ((*(uint *)(param_1 + 0x1c0) ^ 0x800) & 0xfff) >> 0xb;
  }
  *(undefined4 *)(param_1 + 0x40c) = 0x81;
  local_14 = param_2;
  uStack_10 = param_3;
  FUN_0001bcc4(param_1,&local_14,4,0x81,param_1);
  uVar2 = 0;
  if ((uVar1 != 0) &&
     (uVar2 = 0,
     (local_14 >> 8 & 0xff) * 0x10000 + local_14 * 0x1000000 + (local_14 >> 0x18) +
     (local_14 >> 0x10 & 0xff) * 0x100 != *(int *)(param_1 + 0x288))) {
    uVar2 = 1;
  }
  return uVar2;
}
