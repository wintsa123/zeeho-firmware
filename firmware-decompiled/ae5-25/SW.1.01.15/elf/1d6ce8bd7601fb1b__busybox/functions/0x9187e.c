// 功能：功能未能确认；函数体调用了 FUN_0009182a。
// 名称：FUN_0009187e
// 地址：0x9187e
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0009187e(uint *param_1)

{
  bool bVar1;

  FUN_0009182a();
  if (((*param_1 ^ 0x4000) & 0x4201) == 0) {
    bVar1 = false;
    if ((char *)param_1[4] != (char *)0x0) {
      bVar1 = *(char *)param_1[4] != '\0';
    }
  }
  else if (*(double *)(param_1 + 2) == 0.0) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}
