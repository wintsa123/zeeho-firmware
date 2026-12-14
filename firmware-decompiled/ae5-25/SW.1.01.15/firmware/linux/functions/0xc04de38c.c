// 功能：单字节 NLS 代码页 char2uni：取一个输入字节查反向表转成 Unicode 码点，无映射返回 -EINVAL。
// 名称：char2uni
// 地址：0xc04de38c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 char2uni(byte *param_1,undefined4 param_2,short *param_3)

{
  short sVar1;
  undefined4 uVar2;

  sVar1 = *(short *)(&DAT_c06d871c + (uint)*param_1 * 2);
  *param_3 = sVar1;
  if (sVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
