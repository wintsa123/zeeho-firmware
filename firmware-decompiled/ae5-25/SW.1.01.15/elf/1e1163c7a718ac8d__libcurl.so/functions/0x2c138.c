// 功能：功能未能确认；可见对 inet_pton 的调用。
// 名称：FUN_0002c138
// 地址：0x2c138
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c138(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [16];

  iVar1 = inet_pton(2,param_1,auStack_1c);
  if (iVar1 < 1) {
    iVar1 = inet_pton(10,param_1,auStack_18);
    if (iVar1 < 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
