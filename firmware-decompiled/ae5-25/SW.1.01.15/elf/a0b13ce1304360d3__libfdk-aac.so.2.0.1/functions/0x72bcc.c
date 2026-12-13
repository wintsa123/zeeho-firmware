// 功能：功能未能确认。
// 名称：FUN_00072bcc
// 地址：0x72bcc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_00072bcc(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 4);
  if (7 < uVar1) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
