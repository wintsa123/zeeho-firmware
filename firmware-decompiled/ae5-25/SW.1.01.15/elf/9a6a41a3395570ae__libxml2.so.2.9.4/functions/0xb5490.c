// 功能：功能未能确认；可见对 xmlRegExecPushString 的调用。
// 名称：xmlRelaxNGValidatePushCData
// 地址：0xb5490
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlRelaxNGValidatePushCData(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == (char *)0x0 || *(int *)(param_1 + 0x54) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    cVar1 = *param_2;
    while (cVar1 != '\0') {
      if ((0x17 < (byte)(cVar1 - 9)) || (-1 < (int)((0x800013U >> (uint)(byte)(cVar1 - 9)) << 0x1f))
         ) {
        iVar3 = xmlRegExecPushString(*(int *)(param_1 + 0x54),"#text",param_1);
        if (iVar3 < 0) {
          FUN_000ade74(param_1,0x27," TODO ",0,0);
          return 0xffffffff;
        }
        break;
      }
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
    uVar2 = 1;
  }
  return uVar2;
}
