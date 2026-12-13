// 功能：功能未能确认；可见对 __isoc99_sscanf 的调用。
// 名称：FUN_0008d8c4
// 地址：0x8d8c4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

bool FUN_0008d8c4(int *param_1,undefined4 param_2)

{
  int iVar1;
  int local_20;
  int local_1c;
  int local_18;
  int local_14 [2];

  iVar1 = __isoc99_sscanf(param_2,"%d:%02d:%02d.%02d",&local_20,&local_1c,&local_18,local_14);
  if (iVar1 == 4) {
    *param_1 = local_18 * 100 + local_20 * 360000 + local_1c * 6000 + local_14[0];
  }
  return iVar1 == 4;
}
