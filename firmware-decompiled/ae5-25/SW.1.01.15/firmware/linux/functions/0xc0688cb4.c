// 功能：填充xfrm4路由dst：设置rtable的rt_gateway、源地址、rt_type与路径MTU等字段，标记xfrm dst类型。
// 名称：xfrm4_fill_dst
// 地址：0xc0688cb4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm4_fill_dst(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_3 + 4);
  iVar1 = *(int *)(param_1 + 0xdc);
  *(int *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  disableIRQinterrupts();
  **(int **)(param_2 + 0x29c) = **(int **)(param_2 + 0x29c) + 1;
  *(undefined1 *)(param_1 + 0x5e) = *(undefined1 *)(iVar1 + 0x5e);
  *(uint *)(param_1 + 0x58) = *(uint *)(iVar1 + 0x58) & 0xb0000000;
  *(undefined2 *)(param_1 + 0x5c) = *(undefined2 *)(iVar1 + 0x5c);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(iVar1 + 100);
  *(undefined1 *)(param_1 + 0x5f) = *(undefined1 *)(iVar1 + 0x5f);
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) & 1 | *(uint *)(iVar1 + 0x68) & 0xfffffffe;
  *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) & 0xfe | *(byte *)(iVar1 + 0x68) & 1;
  uVar2 = *(undefined4 *)(iVar1 + 0x6c);
  *(int *)(param_1 + 0x70) = param_1 + 0x70;
  *(int *)(param_1 + 0x74) = param_1 + 0x70;
  *(undefined4 *)(param_1 + 0x6c) = uVar2;
  return 0;
}
