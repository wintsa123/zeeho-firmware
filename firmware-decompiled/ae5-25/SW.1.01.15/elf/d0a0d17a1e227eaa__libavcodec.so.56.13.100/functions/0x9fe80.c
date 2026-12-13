// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_0009fe80
// 地址：0x9fe80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0009fe80(void *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (0 < param_4) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      memset(param_1,param_2,8);
      param_1 = (void *)((int)param_1 + param_3);
    } while (param_4 != iVar1);
  }
  return;
}
