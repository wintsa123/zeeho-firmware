// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x20 处的操作。
// 名称：FUN_0009e8ac
// 地址：0x9e8ac
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009e8ac(int param_1)

{
  int iVar1;
  int iVar2;

  FUN_0009dce4();
  FUN_0009df2c(param_1);
  iVar2 = param_1 + 0x3c;
  do {
    iVar1 = iVar2 + 0x70;
    FUN_000a8b30(iVar2,0x40);
    iVar2 = iVar1;
  } while (iVar1 != param_1 + 0x42c);
  iVar2 = param_1 + 0x428;
  do {
    iVar1 = iVar2 + 0x44;
    FUN_000a8b30(iVar2,0x40);
    iVar2 = iVar1;
  } while (iVar1 != param_1 + 0x68c);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  FUN_0009e888(param_1);
  return;
}
