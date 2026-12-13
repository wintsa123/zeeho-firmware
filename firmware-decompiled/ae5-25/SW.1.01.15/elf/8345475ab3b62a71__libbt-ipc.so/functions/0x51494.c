// 功能：调用 memset 按字节填充内存。
// 名称：yxml_init
// 地址：0x51494
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void yxml_init(undefined4 *param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined4 uVar1;

  memset(param_1,0,0x50);
  param_1[0xc] = param_2;
  param_1[0xd] = param_3;
  param_1[10] = 1;
  *param_2 = 0;
  uVar1 = param_1[0xc];
  *(ulonglong *)(param_1 + 3) = CONCAT44(uVar1,uVar1);
  *param_1 = uVar1;
  param_1[0xb] = 0x1e;
  return;
}
