// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __fxstat、__errno_location、__xstat，根据条件分支处理，返回处理结果。
// 名称：FUN_42031160
// 地址：0x42031160
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

uint FUN_42031160(int param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  stat local_b8;
  stat local_60;

  if (param_1 < 0) {
    uVar2 = 0xffffffea;
  }
  else {
    iVar1 = __fxstat(3,param_1,&local_b8);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      return -*piVar3;
    }
    if ((local_b8.st_mode & 0xf000) == 0x1000) {
      if (param_2 == (char *)0x0) {
        return 1;
      }
      iVar1 = __xstat(3,param_2,&local_60);
      if (iVar1 < 0) {
        piVar3 = __errno_location();
        iVar1 = *piVar3;
        if (iVar1 != 0x14 && iVar1 != 2) {
          return -iVar1;
        }
      }
      else if (local_60.st_dev._4_4_ == local_b8.st_dev._4_4_ &&
               (int)local_60.st_dev == (int)local_b8.st_dev) {
        return (uint)(local_60.st_ino == local_b8.st_ino);
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}
