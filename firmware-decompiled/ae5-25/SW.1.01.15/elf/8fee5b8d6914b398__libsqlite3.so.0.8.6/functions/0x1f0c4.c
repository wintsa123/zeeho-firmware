// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x58 处的操作。
// 名称：FUN_0001f0c4
// 地址：0x1f0c4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001f0c4(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = *(uint *)(param_1 + 0x54);
  iVar2 = **(int **)(param_1 + 0x20);
  uVar1 = (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18
          ) + 1;
  *(undefined4 *)(param_1 + 0x58) = param_2;
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  *(uint *)(param_1 + 0x54) =
       uVar1 * 0x1000000 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18
  ;
  *(undefined4 *)(param_1 + 0x44) = 0;
  FUN_0001f014();
  *(undefined4 *)(iVar2 + 0x60) = 0;
  *(undefined4 *)(iVar2 + 0x80) = 0;
  *(undefined4 *)(iVar2 + 0x68) = 0;
  *(undefined4 *)(iVar2 + 0x6c) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x70) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x74) = 0xffffffff;
  return;
}
