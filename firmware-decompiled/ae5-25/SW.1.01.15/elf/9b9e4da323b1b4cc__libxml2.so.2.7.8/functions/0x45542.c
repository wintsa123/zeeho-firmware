// 功能：功能未能确认；可见对 xmlBufferResize 的调用。
// 名称：xmlBufferCCat
// 地址：0x45542
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlBufferCCat(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (((param_1 == (int *)0x0) || (param_1[3] == 2)) || (param_2 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    pcVar3 = (char *)(param_2 + -1);
    while( true ) {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 == '\0') break;
      if (((uint)param_1[2] <= param_1[1] + 10U) && (iVar1 = xmlBufferResize(param_1), iVar1 == 0))
      {
        FUN_00040268("growing buffer");
        return 2;
      }
      iVar1 = param_1[1];
      param_1[1] = iVar1 + 1;
      *(char *)(*param_1 + iVar1) = *pcVar3;
    }
    *(undefined1 *)(*param_1 + param_1[1]) = 0;
    uVar2 = 0;
  }
  return uVar2;
}
