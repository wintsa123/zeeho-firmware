// 功能：功能未能确认。
// 名称：FUN_0005a6c4
// 地址：0x5a6c4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined1 FUN_0005a6c4(int param_1,uint param_2)

{
  undefined1 uVar1;

  if (param_2 < *(byte *)(param_1 + 0x21)) {
    uVar1 = *(undefined1 *)(param_1 + param_2 + 0x22);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
