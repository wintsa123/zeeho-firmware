// 功能：功能未能确认；可见对 fclose、close 的调用。
// 名称：direct_pclose
// 地址：0x1fa28
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_pclose(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  iVar2 = fclose((FILE *)param_1[1]);
  close(*param_1);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  return 0;
}
