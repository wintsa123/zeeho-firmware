// 功能：归还一个 TRB 并推进 ring 指针：释放信号量、清 TRB 标志位并清零描述符尾部字段，遇到 LINK 跳到下一环。
// 名称：trb_put
// 地址：0xc05f485c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 trb_put(int param_1)

{
  int iVar1;
  int iVar2;

  up(param_1 + 0x24);
  *(byte *)(*(int *)(param_1 + 0xc) + 4) = *(byte *)(*(int *)(param_1 + 0xc) + 4) & 0xfe;
  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined1 *)(iVar1 + 0x1c) = 0;
  *(undefined1 *)(iVar1 + 0x1d) = 0;
  *(undefined1 *)(iVar1 + 0x1e) = 0;
  *(undefined1 *)(iVar1 + 0x1f) = 0;
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = iVar1 + 0x20;
  if ((*(byte *)(iVar1 + 0x24) & 0xf0) == 0x20) {
    iVar2 = *(int *)(iVar1 + 0x2c);
  }
  *(int *)(param_1 + 0xc) = iVar2;
  return *(undefined4 *)(param_1 + 0xc);
}
