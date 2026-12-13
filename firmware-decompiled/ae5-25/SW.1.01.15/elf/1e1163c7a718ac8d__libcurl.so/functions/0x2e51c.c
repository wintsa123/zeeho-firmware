// 功能：功能未能确认；可见查找字符串中的字符的操作。
// 名称：FUN_0002e51c
// 地址：0x2e51c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002e51c(undefined4 *param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char *__s;
  char *pcVar3;

  if ((int)((uint)*(byte *)(param_3 + 0xb99) << 0x19) < 0) {
    pcVar3 = "\n";
  }
  else if ((int)((uint)*(byte *)(param_3 + 0x673) << 0x1b) < 0) {
    pcVar3 = "\n";
  }
  else {
    pcVar3 = "\r\n";
  }
  do {
    if (param_1 == (undefined4 *)0x0) {
      iVar2 = FUN_00023c20(param_2,pcVar3);
      return iVar2;
    }
    __s = (char *)*param_1;
    pcVar1 = strchr(__s,0x3a);
    if ((pcVar1 == (char *)0x0) || (pcVar1[1] != ' ')) {
      FUN_00020e30(param_3,"Malformatted trailing header, skipping trailer");
    }
    else {
      iVar2 = FUN_00023c20(param_2,__s);
      if ((iVar2 != 0) || (iVar2 = FUN_00023c20(param_2,pcVar3), iVar2 != 0)) {
        return iVar2;
      }
    }
    param_1 = (undefined4 *)param_1[1];
  } while( true );
}
