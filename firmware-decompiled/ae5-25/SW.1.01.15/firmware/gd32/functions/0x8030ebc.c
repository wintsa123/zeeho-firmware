// 功能：初始化通道标志和接收计数，置状态 1，通过 0x80313e6 调用 0x8031494 后转入 0x8030e54。
// 名称：FUN_08030ebc
// 地址：0x8030ebc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08030ebc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar2 = FUN_080311dc();
  iVar1 = iVar2 * 0x14c;
  *(undefined4 *)(iVar1 + 0x20006d04) = 0;
  *(byte *)(iVar1 + 0x20006d04) = *(byte *)(iVar1 + 0x20006d04) | 4;
  *(byte *)(iVar1 + 0x20006cb6) = *(byte *)(iVar1 + 0x20006cb6) & 0xcf;
  FUN_080202a2(&local_38,1,0x20);
  *(undefined4 *)(iVar1 + 0x20006d2c) = local_38;
  *(undefined4 *)(iVar1 + 0x20006d30) = uStack_34;
  *(undefined4 *)(iVar1 + 0x20006d34) = uStack_30;
  *(undefined4 *)(iVar1 + 0x20006d38) = uStack_2c;
  *(undefined4 *)(iVar1 + 0x20006d3c) = local_28;
  *(undefined4 *)(iVar1 + 0x20006d40) = uStack_24;
  *(undefined4 *)(iVar1 + 0x20006d44) = uStack_20;
  *(undefined4 *)(iVar1 + 0x20006d48) = uStack_1c;
  *(undefined4 *)(iVar1 + 0x20006d6c) = local_38;
  *(undefined4 *)(iVar1 + 0x20006d70) = uStack_34;
  *(undefined4 *)(iVar1 + 0x20006d74) = uStack_30;
  *(undefined4 *)(iVar1 + 0x20006d78) = uStack_2c;
  *(undefined4 *)(iVar1 + 0x20006d7c) = local_28;
  *(undefined4 *)(iVar1 + 0x20006d80) = uStack_24;
  *(undefined4 *)(iVar1 + 0x20006d84) = uStack_20;
  *(undefined4 *)(iVar1 + 0x20006d88) = uStack_1c;
  *(undefined1 *)(iVar1 + 0x20006df8) = 0;
  *(undefined1 *)(iVar1 + 0x20006df7) = 0;
  *(undefined1 *)(iVar1 + 0x20006df4) = 1;
  FUN_080313e6(param_1,&LAB_08031494_1);
  FUN_08030e54(iVar2);
  return 0;
}
