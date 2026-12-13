// 功能：功能未能确认；可见对 strcasecmp 的调用。
// 名称：FUN_00020e20
// 地址：0x20e20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00020e20(char *param_1)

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
