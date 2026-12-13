// 功能：功能未能确认；根据 cVar1 分派处理分支。
// 名称：FUN_00020584
// 地址：0x20584
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_00020584(char *param_1,int param_2)

{
  char cVar1;

  cVar1 = *param_1;
  while ((byte)(cVar1 + 0x65U) < 2) {
    param_1 = *(char **)(param_1 + 0xc);
    cVar1 = *param_1;
  }
  if (cVar1 == -99) {
    cVar1 = param_1[0x26];
  }
  if (cVar1 == 'a') {
    return param_2 == 0x42;
  }
  if ((byte)(cVar1 + 0x7cU) < 0x15) {
    switch(cVar1) {
    case -0x7c:
      return (param_2 - 0x43U & 0xfd) == 0;
    case -0x7b:
      return true;
    case -0x7a:
      return param_2 - 0x43U < 2;
    case -0x68:
      if (*(short *)(param_1 + 0x20) < 0) {
        return param_2 - 0x43U < 2;
      }
    }
  }
  return false;
}
