// 功能：功能未能确认；可见对 xmlRegExecPushString 的调用。
// 名称：xmlRelaxNGValidatePushCData
// 地址：0x99ee8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlRelaxNGValidatePushCData(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;

  if (((param_1 != 0) && (*(int *)(param_1 + 0x54) != 0)) && (param_2 != 0)) {
    pcVar2 = (char *)(param_2 + -1);
    do {
      pcVar2 = pcVar2 + 1;
      if (*pcVar2 == '\0') {
        return 1;
      }
      uVar3 = (uint)(byte)(*pcVar2 - 9);
    } while ((uVar3 < 0x18) && (uVar3 = (0x800013U >> uVar3) << 0x1f, (int)uVar3 < 0));
    iVar1 = xmlRegExecPushString(*(int *)(param_1 + 0x54),"#text",param_1,uVar3,param_1,param_2);
    if (-1 < iVar1) {
      return 1;
    }
    FUN_000955d8(param_1,0x27," TODO ",0,0);
  }
  return 0xffffffff;
}
