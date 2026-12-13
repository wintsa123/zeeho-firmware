// 功能：功能未能确认；可见循环处理逻辑。
// 名称：__strspn_c3
// 地址：0x41dcf188
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

byte * __strspn_c3(byte *param_1,uint param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;

  uVar2 = (uint)*param_1;
  pbVar1 = (byte *)0x0;
  if (param_4 == uVar2 || (param_2 == uVar2 || param_3 == uVar2)) {
    iVar3 = 1 - (int)param_1;
    do {
      pbVar1 = param_1 + iVar3;
      param_1 = param_1 + 1;
      uVar2 = (uint)*param_1;
    } while (uVar2 == param_4 || (uVar2 == param_2 || uVar2 == param_3));
  }
  return pbVar1;
}
