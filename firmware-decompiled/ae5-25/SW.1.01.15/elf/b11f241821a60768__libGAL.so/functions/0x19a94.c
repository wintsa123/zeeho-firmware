// 功能：功能未能确认；可见对 gcoDUMP_FrameEnd、gcoDUMP_Control 的调用。
// 名称：gcoDUMP_Destroy
// 地址：0x19a94
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoDUMP_Destroy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r2;
  undefined4 uVar2;
  undefined4 extraout_r3;

  iVar1 = DAT_000554fc + 1;
  DAT_000554fc = iVar1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar2 = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      gcoDUMP_FrameEnd();
      iVar1 = extraout_r2;
      uVar2 = extraout_r3;
    }
    gcoDUMP_Control(param_1,0,iVar1,uVar2,param_4);
  }
  if (*(int *)(DAT_0005549c + 4) == param_1) {
    *(undefined4 *)(DAT_0005549c + 4) = 0;
  }
  gcoOS_Free(0,param_1);
  DAT_000554fc = DAT_000554fc + 1;
  return 0;
}
