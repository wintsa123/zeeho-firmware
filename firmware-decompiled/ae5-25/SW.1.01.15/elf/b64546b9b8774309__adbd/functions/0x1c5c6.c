// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：FUN_0001c5c6
// 地址：0x1c5c6
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001c5c6(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_18 [2];

  iVar1 = FUN_00012ba0();
  *(undefined4 *)(param_1 + 0x5c) = 0;
  iVar2 = FUN_0001baa4(iVar1 + 0x28,0xffc);
  snprintf((char *)local_18,5,"%04x",iVar2);
  *(int *)(iVar1 + 4) = iVar2 + 4;
  *(undefined4 *)(iVar1 + 0x24) = local_18[0];
  (**(code **)(*(int *)(param_1 + 0x14) + 0x40))(*(int *)(param_1 + 0x14),iVar1);
  return;
}
