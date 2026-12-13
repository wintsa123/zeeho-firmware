// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0xc 处的操作。
// 名称：FUN_0003f160
// 地址：0x3f160
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0003f160(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_1;
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar2 + 0xc) = 0;
      iVar2 = iVar2 + 0x24;
    } while (iVar3 != iVar1);
  }
  return;
}
