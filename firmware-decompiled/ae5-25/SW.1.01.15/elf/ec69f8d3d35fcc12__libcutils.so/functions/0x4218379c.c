// 功能：功能未能确认；可见对 close 的调用。
// 名称：native_handle_close
// 地址：0x4218379c
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 native_handle_close(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (*param_1 == 0xc) {
    iVar4 = param_1[1];
    piVar2 = param_1 + 3;
    for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
      close(*piVar2);
      piVar2 = piVar2 + 1;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
