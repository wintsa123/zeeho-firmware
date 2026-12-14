// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dup、fcntl、open、lseek、__errno_location，操作全局量 LAB_0001be92、LAB_0001c638_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bdfc
// 地址：0x1bdfc
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bdfc(int param_1,char *param_2,int param_3)

{
  int iVar1;
  __off_t _Var2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  stat sStack_68;

  if (param_2 == (char *)0x0) {
    iVar1 = dup(param_3);
    *(int *)(param_1 + 8) = iVar1;
    if (iVar1 < 0) goto LAB_0001be92;
    uVar4 = fcntl(iVar1,3);
    fcntl(iVar1,4,uVar4 | 0x800);
    iVar1 = *(int *)(param_1 + 8);
  }
  else {
    iVar1 = open(param_2,0x800);
    *(int *)(param_1 + 8) = iVar1;
  }
  _Var2 = lseek(iVar1,0,1);
  if ((_Var2 < 0) && (piVar3 = __errno_location(), *piVar3 == 0x1d)) {
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    *(undefined1 **)(param_1 + 0x54) = &LAB_0001c638_1;
    *(undefined4 *)(param_1 + 0x58) = 0x1bd2d;
    *(undefined4 *)(param_1 + 0x5c) = 0x1bc75;
    return 0;
  }
  iVar1 = __fxstat(3,*(int *)(param_1 + 8),&sStack_68);
  if (-1 < iVar1) {
    *(__off_t *)(param_1 + 0x18) = sStack_68.st_size;
    *(undefined4 *)(param_1 + 0x58) = 0x1bbf1;
    *(undefined4 *)(param_1 + 0x5c) = 0x1c291;
    *(undefined1 **)(param_1 + 0x60) = &LAB_0001bbd0_1;
    return 0;
  }
LAB_0001be92:
  piVar3 = __errno_location();
  uVar5 = errno2result(*piVar3);
  return uVar5;
}
