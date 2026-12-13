// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：utf8_to_utf32_length
// 地址：0x1dc20
// 组件：libutils.so
// 反编译器：Ghidra 12.2

int utf8_to_utf32_length(byte *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;

  if (param_1 == (byte *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    if (param_2 != 0) {
      pbVar4 = param_1 + param_2;
      iVar1 = 0;
      for (; param_1 < pbVar4; param_1 = param_1 + iVar3) {
        if ((char)*param_1 < '\0') {
          iVar3 = 1;
          for (uVar2 = 0x40; (*param_1 & uVar2) != 0; uVar2 = (int)uVar2 >> 1) {
            iVar3 = iVar3 + 1;
          }
        }
        else {
          iVar3 = 1;
        }
        iVar1 = iVar1 + 1;
      }
    }
  }
  return iVar1;
}
