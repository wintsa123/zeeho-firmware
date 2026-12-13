// 功能：功能未能确认；可见对 gethostname 的调用。
// 名称：FUN_00146cbc
// 地址：0x146cbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00146cbc(char *param_1)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;

  gethostname(param_1 + 1,0x3f);
  pcVar2 = param_1;
  uVar3 = 0;
  do {
    pcVar2 = pcVar2 + 1;
    uVar1 = uVar3 + 1;
    if (*pcVar2 == '\0' || *pcVar2 == '.') {
      uVar1 = uVar3 & 0xff;
      break;
    }
    uVar3 = uVar1;
  } while (uVar1 != 0x3f);
  *param_1 = (char)uVar1;
  return;
}
