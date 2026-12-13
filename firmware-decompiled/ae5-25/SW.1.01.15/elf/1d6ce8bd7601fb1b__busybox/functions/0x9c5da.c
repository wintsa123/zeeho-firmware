// 功能：功能未能确认；函数体调用了 FUN_0009c3ae、FUN_0009c450。
// 名称：FUN_0009c5da
// 地址：0x9c5da
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009c5da(uint *param_1)

{
  int iVar1;

  if ((int)param_1[0x13] < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0009c3ae();
  }
  *param_1 = *param_1 & 0xffffffcf;
  if (iVar1 == 0) {
    return;
  }
  FUN_0009c450(param_1);
  return;
}
