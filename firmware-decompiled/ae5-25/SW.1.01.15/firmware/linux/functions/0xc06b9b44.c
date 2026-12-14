// 功能：合并套接字IPv6扩展选项到目标opt：逐项拷贝hopopt、dstop、rthdr等字段并累计长度。
// 名称：fl6_merge_options
// 地址：0xc06b9b44
// 组件：Linux
// 反编译器：Ghidra 12.2

int fl6_merge_options(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x1c);
  if ((param_3 == 0) || (*(short *)(param_3 + 8) == 0)) {
    return iVar1;
  }
  if (iVar1 == 0) {
    if (*(short *)(param_3 + 10) == 0) {
      return param_3;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined2 *)(param_1 + 10) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
    *(undefined2 *)(param_1 + 10) = *(undefined2 *)(iVar1 + 10);
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_3 + 0x18);
  *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_3 + 8);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
  return param_1;
}
