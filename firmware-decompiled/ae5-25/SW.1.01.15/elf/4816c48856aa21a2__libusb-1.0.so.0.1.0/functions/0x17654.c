// 功能：功能未能确认；可见对 pipe2、__errno_location 的调用。
// 名称：FUN_00017654
// 地址：0x17654
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_00017654(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  iVar1 = pipe2(param_1,0x80000);
  if (iVar1 != 0) {
    piVar3 = __errno_location();
    FUN_00013230(0,1,"usbi_pipe","failed to create pipe (%d)",*piVar3);
    return iVar1;
  }
  uVar2 = fcntl(param_1[1],3);
  if (uVar2 == 0xffffffff) {
    piVar3 = __errno_location();
    FUN_00013230(0,1,"usbi_pipe","failed to get pipe fd status flags (%d)",*piVar3);
  }
  else {
    iVar1 = fcntl(param_1[1],4,uVar2 | 0x800);
    if (iVar1 != -1) {
      return 0;
    }
    piVar3 = __errno_location();
    FUN_00013230(0,1,"usbi_pipe","failed to set pipe fd status flags (%d)",*piVar3);
  }
  close(*param_1);
  close(param_1[1]);
  return -1;
}
