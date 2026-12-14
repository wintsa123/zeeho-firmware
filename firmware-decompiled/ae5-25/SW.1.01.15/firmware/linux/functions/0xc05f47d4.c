// 功能：计算下一条 TRB 地址：通常为当前地址加 0x20，若当前为 LINK 类型则取其目标指针字段。
// 名称：trb_next
// 地址：0xc05f47d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int trb_next(int param_1)

{
  int iVar1;

  iVar1 = param_1 + 0x20;
  if ((*(byte *)(param_1 + 0x24) & 0xf0) == 0x20) {
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  return iVar1;
}
