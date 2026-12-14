// 功能：单字节 NLS 代码页 char2uni：通过反向映射表把单字节转换为 Unicode 码点，无映射返回 -EINVAL。
// 名称：char2uni
// 地址：0xc04de700
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 char2uni(byte *param_1,undefined4 param_2,short *param_3)

{
  short sVar1;
  undefined4 uVar2;

  sVar1 = *(short *)(&DAT_c06d901c + (uint)*param_1 * 2);
  *param_3 = sVar1;
  if (sVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
