// 功能：功能未能确认；可见对 av_frame_alloc、av_log 的调用。
// 名称：FUN_0004f642
// 地址：0x4f642
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0004f642(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(param_1 + 0x3c);
  iVar1 = av_frame_alloc();
  *(int *)(iVar3 + 0x550) = iVar1;
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    iVar1 = av_frame_alloc();
    *(int *)(iVar3 + 0x568) = iVar1;
    if (iVar1 != 0) {
      iVar1 = 0;
      while( true ) {
        uVar4 = av_frame_alloc();
        *(undefined4 *)(iVar3 + 0x490) = uVar4;
        iVar2 = av_frame_alloc();
        *(int *)(iVar3 + 0x4f0) = iVar2;
        if ((*(int *)(iVar3 + 0x490) == 0) || (iVar2 == 0)) break;
        iVar1 = iVar1 + 1;
        iVar3 = iVar3 + 0xc;
        if (iVar1 == 8) {
          return (uint)(iVar2 == 0);
        }
      }
      FUN_0004f590(param_1);
      av_log(param_1,0x10,"Failed to allocate frame buffer %d\n",iVar1);
      return 0xfffffff4;
    }
    uVar4 = 1;
  }
  FUN_0004f590(param_1);
  av_log(param_1,0x10,"Failed to allocate frame buffer %d\n",uVar4);
  return 0xfffffff4;
}
