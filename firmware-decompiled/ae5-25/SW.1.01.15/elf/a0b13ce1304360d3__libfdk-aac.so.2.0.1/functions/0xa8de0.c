// 功能：功能未能确认；可见调用方 aacDecoder_Open。
// 名称：FUN_000a8de0
// 地址：0xa8de0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a8de0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  param_1[2] = (uint)(param_4 != 0);
  if (param_2 != 0 && param_3 != 0) {
    *param_1 = param_2;
    param_1[1] = param_3;
    iVar1 = FUN_000a8d08();
    if (iVar1 != 0) {
      return;
    }
  }
  *param_1 = (int)&DAT_000e5c40;
  param_1[1] = 0xf;
  return;
}
