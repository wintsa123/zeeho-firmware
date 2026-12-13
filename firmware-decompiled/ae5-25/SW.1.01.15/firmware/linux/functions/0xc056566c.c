// 功能：功能未能确认；串口的获取路径（uart_get_info），调用 __memzero、mutex_lock、jiffies_to_msecs。
// 名称：uart_get_info
// 地址：0xc056566c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 uart_get_info(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  __memzero(param_2,0x3c);
  mutex_lock(param_1 + 0x7c);
  puVar3 = *(undefined4 **)(param_1 + 0xc4);
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0xffffffed;
  }
  else {
    *param_2 = puVar3[0x2a];
    param_2[1] = puVar3[0x2d];
    param_2[2] = *puVar3;
    param_2[3] = puVar3[0xf];
    param_2[4] = puVar3[0x25];
    param_2[5] = puVar3[0x12];
    param_2[7] = (uint)puVar3[0x11] >> 4;
    uVar1 = jiffies_to_msecs(*(undefined4 *)(param_1 + 0x98));
    *(short *)(param_2 + 8) = (short)(uVar1 / 10);
    uVar2 = *(uint *)(param_1 + 0x9c);
    if (uVar2 != 0xffff) {
      uVar1 = jiffies_to_msecs(uVar2,uVar1 * -0x33333333);
      uVar2 = ((uint)((ulonglong)uVar1 * 0xcccccccd >> 0x20) & 0x7ffff) >> 3;
    }
    *(short *)(param_2 + 10) = (short)uVar2;
    uVar4 = 0;
    param_2[6] = puVar3[0x2c];
    param_2[9] = (uint)*(byte *)(puVar3 + 0x32);
    *(undefined1 *)((int)param_2 + 0x22) = *(undefined1 *)((int)puVar3 + 0x4e);
    *(ushort *)(param_2 + 0xc) = (ushort)*(byte *)((int)puVar3 + 0x4d);
    param_2[0xb] = puVar3[0x2f];
  }
  mutex_unlock(param_1 + 0x7c);
  return uVar4;
}
