// 功能：功能未能确认；可见将 7 写入 iVar1 偏移 0xc 处的操作。
// 名称：FUN_00014c80
// 地址：0x14c80
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00014c80(void)

{
  int iVar1;

  iVar1 = FUN_000139e8();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 7;
  }
  return;
}
