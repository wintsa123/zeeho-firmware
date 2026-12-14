// 功能：UTF-8 的 char2uni 回调：utf8_to_utf32 解码一个字符，若失败或码点超过 0xFFFF，则输出 '?' 并返回 -EILSEQ，否则写回 16 位码点。
// 名称：char2uni
// 地址：0xc04de7c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int char2uni(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 uVar2;
  uint uStack_c;

  iVar1 = utf8_to_utf32(param_1,param_2,&uStack_c);
  if ((iVar1 < 0) || (0xffff < uStack_c)) {
    uVar2 = 0x3f;
    iVar1 = -0x16;
  }
  else {
    uVar2 = (undefined2)uStack_c;
  }
  *param_3 = uVar2;
  return iVar1;
}
