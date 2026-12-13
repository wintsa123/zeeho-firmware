// 功能：功能未能确认；可见调用方 aws_error_str。
// 名称：FUN_00562c60
// 地址：0x562c60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00562c60(uint param_1)

{
  int iVar1;
  int *piVar2;

  if (((int)param_1 < 0x8000) && (-1 < (int)param_1)) {
    piVar2 = *(int **)(&DAT_006929e8 + (param_1 >> 10) * 4);
    if ((piVar2 == (int *)0x0) || ((uint)*(ushort *)(piVar2 + 1) <= (param_1 & 0x3ff))) {
      iVar1 = 0;
    }
    else {
      iVar1 = (param_1 & 0x3ff) * 0x14 + *piVar2;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
