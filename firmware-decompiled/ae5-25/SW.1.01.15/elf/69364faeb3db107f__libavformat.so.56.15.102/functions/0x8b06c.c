// 功能：功能未能确认；可见对 av_malloc 的调用。
// 名称：FUN_0008b06c
// 地址：0x8b06c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0008b06c(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 8);
  puVar1 = (undefined4 *)av_malloc(8);
  *param_2 = (int)puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  *puVar1 = *(undefined4 *)(iVar3 + 8);
  uVar2 = *(undefined4 *)(iVar3 + 0xc);
  *param_3 = 2;
  puVar1[1] = uVar2;
  return 0;
}
