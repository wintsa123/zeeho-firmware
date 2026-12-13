// 功能：功能未能确认；可见对 tolower 的调用。
// 名称：FUN_0031a094
// 地址：0x31a094
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0031a094(byte *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte *local_18;
  byte *local_14;

  if ((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) {
    iVar2 = 1;
  }
  else {
    local_18 = param_2;
    local_14 = param_1;
    if (param_1 == param_2) {
      iVar2 = 0;
    }
    else {
      while( true ) {
        iVar2 = tolower((uint)*local_14);
        iVar1 = tolower((uint)*local_18);
        if (iVar2 != iVar1) break;
        if (*local_14 == 0) {
          return 0;
        }
        local_14 = local_14 + 1;
        local_18 = local_18 + 1;
      }
      iVar2 = tolower((uint)*local_14);
      iVar1 = tolower((uint)*local_18);
      iVar2 = iVar2 - iVar1;
    }
  }
  return iVar2;
}
