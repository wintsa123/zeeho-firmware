// 功能：功能未能确认；检查 param_1 与掩码 0xffffff80 按位与的结果是否为零。
// 名称：utf8codepointsize
// 地址：0x142c6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 utf8codepointsize(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 & 0xffffff80) == 0) {
    return 1;
  }
  if ((param_1 & 0xfffff800) == 0) {
    return 2;
  }
  if ((param_1 & 0xffff0000) == 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}
