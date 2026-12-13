// 功能：功能未能确认；可见对 utf8codepoint、utf8lwrcodepoint 的调用。
// 名称：utf8lwr
// 地址：0x1432c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void utf8lwr(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c [2];

  local_1c[0] = 0;
  uVar1 = utf8codepoint(param_1,local_1c);
  if (local_1c[0] != 0) {
    do {
      uVar3 = uVar1;
      iVar2 = utf8lwrcodepoint(local_1c[0]);
      uVar1 = utf8codepointsize();
      if (local_1c[0] != iVar2) {
        utf8catcodepoint(param_1,iVar2,uVar1);
      }
      uVar1 = utf8codepoint(uVar3,local_1c);
      param_1 = uVar3;
    } while (local_1c[0] != 0);
  }
  return;
}
