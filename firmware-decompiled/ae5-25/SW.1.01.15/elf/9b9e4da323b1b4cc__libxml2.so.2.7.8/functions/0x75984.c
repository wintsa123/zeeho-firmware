// 功能：功能未能确认；可见对 xmlExpFree 的调用。
// 名称：xmlExpParse
// 地址：0x75984
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlExpParse(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  uint uVar3;

  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  uVar1 = FUN_00074e6c();
  while( true ) {
    pcVar2 = *(char **)(param_1 + 0x1c);
    uVar3 = (uint)(byte)(*pcVar2 - 9);
    if (0x17 < uVar3) break;
    uVar3 = (0x800013U >> uVar3) << 0x1f;
    if (-1 < (int)uVar3) goto LAB_000759a2;
    *(char **)(param_1 + 0x1c) = pcVar2 + 1;
  }
  if (*pcVar2 != '\0') {
LAB_000759a2:
    xmlExpFree(param_1,uVar1,pcVar2,uVar3,param_4);
    uVar1 = 0;
  }
  return uVar1;
}
