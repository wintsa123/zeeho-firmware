// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_004c0f3c
// 地址：0x4c0f3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004c0f3c(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_004f89f4(param_1 + 0x38);
    if (iVar2 < 0) {
      uVar3 = 0xffffffff;
    }
    else {
      iVar2 = FUN_004f89f4(param_1 + 4);
      if (iVar2 < 0) {
        uVar3 = 0xffffffff;
      }
      else {
        iVar2 = FUN_004f89f4(param_1 + 0x14);
        if (iVar2 < 0) {
          uVar3 = 0xffffffff;
        }
        else {
          uVar3 = FUN_004a9078(param_1 + 0x48);
          cVar1 = FUN_004fbab4(uVar3);
          if (cVar1 == '\x01') {
            uVar3 = 0;
          }
          else {
            uVar3 = 0xffffffff;
          }
        }
      }
    }
  }
  return uVar3;
}
