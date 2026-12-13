// 功能：功能未能确认；可见对 accept4、__errno_location 的调用。
// 名称：FUN_4202f1cc
// 地址：0x4202f1cc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4202f1cc(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  socklen_t local_2c;
  sockaddr sStack_28;

  local_2c = 0x10;
  do {
    iVar1 = accept4(param_1,&sStack_28,&local_2c,0x80000);
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    if ((iVar3 - 0x16U & 0xffffffef) == 0) {
      iVar1 = accept(param_1,&sStack_28,&local_2c);
      if (-1 < iVar1) break;
      iVar3 = *piVar2;
    }
  } while (iVar3 == 4);
  FUN_4202f008(iVar1);
  return iVar1;
}
