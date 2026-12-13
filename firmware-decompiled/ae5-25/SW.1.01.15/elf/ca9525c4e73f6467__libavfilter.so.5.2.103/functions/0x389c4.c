// 功能：功能未能确认；可见对 avfilter_link_free 的调用。
// 名称：FUN_000389c4
// 地址：0x389c4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_000389c4(int *param_1)

{
  int iVar1;
  int *local_c;

  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      *(undefined4 *)
       (*(int *)(iVar1 + 0x20) + (param_1[1] - *(int *)(iVar1 + 0x1c) >> 2) * -0x44444444) = 0;
    }
    iVar1 = param_1[2];
    if (iVar1 != 0) {
      *(undefined4 *)
       (*(int *)(iVar1 + 0x10) + (param_1[3] - *(int *)(iVar1 + 0xc) >> 2) * -0x44444444) = 0;
    }
    local_c = param_1;
    FUN_00040070(param_1 + 0x10);
    FUN_00040070(local_c + 0x11);
    FUN_00040070(local_c + 0x12);
    FUN_00040070(local_c + 0x13);
    FUN_000400d0(local_c + 0x14);
    FUN_000400d0(local_c + 0x15);
    avfilter_link_free(&local_c);
  }
  return;
}
