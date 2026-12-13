// 功能：功能未能确认；可见对 SBORROW4、av_vlog 的调用。
// 名称：av_log
// 地址：0x23220
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_log(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 *local_14;
  undefined4 uStack_4;

  if (((param_1 != (int *)0x0) && (iVar2 = *param_1, iVar2 != 0)) &&
     (0x320f01 < *(int *)(iVar2 + 0xc))) {
    bVar3 = *(int *)(iVar2 + 0x10) != 0;
    iVar1 = 0;
    if (bVar3) {
      iVar1 = param_2 + -7;
    }
    if ((bVar3 && param_2 != 7) && iVar1 < 0 == (bVar3 && SBORROW4(param_2,7))) {
      param_2 = param_2 + *(int *)((int)param_1 + *(int *)(iVar2 + 0x10));
    }
  }
  local_14 = &uStack_4;
  uStack_4 = param_4;
  av_vlog(param_1,param_2,param_3,local_14);
  return;
}
