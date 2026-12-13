// 功能：功能未能确认；可见对 avio_r8 的调用。
// 名称：avio_get_str
// 地址：0x2ee54
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int avio_get_str(undefined4 param_1,int param_2,undefined1 *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  if (param_4 < 1) {
    return -0x16;
  }
  iVar2 = param_4 + -1;
  if (param_2 <= param_4 + -1) {
    iVar2 = param_2;
  }
  if (iVar2 < 1) {
    iVar2 = 0;
  }
  else {
    pcVar4 = param_3 + -1;
    iVar3 = 0;
    do {
      cVar1 = avio_r8(param_1);
      pcVar4 = pcVar4 + 1;
      *pcVar4 = cVar1;
      if (cVar1 == '\0') {
        return iVar3 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar2 != iVar3);
    param_3 = param_3 + iVar2;
  }
  *param_3 = 0;
  if (iVar2 < param_2) {
    do {
      iVar3 = avio_r8(param_1);
      if (iVar3 == 0) {
        return iVar2 + 1;
      }
      iVar2 = iVar2 + 1;
    } while (param_2 != iVar2);
  }
  return param_2;
}
