// 功能：功能未能确认；可见对 strcasecmp 的调用。
// 名称：str_to_debug_level
// 地址：0x19a24
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 str_to_debug_level(char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcasecmp(param_1,"EXCESSIVE");
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = strcasecmp(param_1,"MSGDUMP");
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = strcasecmp(param_1,"DEBUG");
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      else {
        iVar1 = strcasecmp(param_1,"INFO");
        if (iVar1 == 0) {
          uVar2 = 3;
        }
        else {
          iVar1 = strcasecmp(param_1,"WARNING");
          if (iVar1 == 0) {
            uVar2 = 4;
          }
          else {
            iVar1 = strcasecmp(param_1,"ERROR");
            if (iVar1 == 0) {
              uVar2 = 5;
            }
            else {
              uVar2 = 0xffffffff;
            }
          }
        }
      }
    }
  }
  return uVar2;
}
