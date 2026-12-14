// 功能：关闭有效的 URL 协议对象，按标记清理网络资源和私有选项，释放并清空调用方指针。
// 名称：FUN_0002d5a8
// 地址：0x2d5a8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d5a8(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  uVar1 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 4);
    uVar1 = 0;
    if ((*(int *)(iVar3 + 0x1c) != 0) && (uVar1 = 0, *(code **)(iVar2 + 0x18) != (code *)0x0)) {
      uVar1 = (**(code **)(iVar2 + 0x18))(iVar3);
      iVar2 = *(int *)(iVar3 + 4);
    }
    if (*(int *)(iVar2 + 0x3c) << 0x1e < 0) {
      FUN_00070344();
      iVar2 = *(int *)(iVar3 + 4);
    }
    if (*(int *)(iVar2 + 0x34) != 0) {
      if (*(int *)(iVar2 + 0x38) != 0) {
        av_opt_free(*(undefined4 *)(iVar3 + 8));
      }
      av_freep(iVar3 + 8);
    }
    av_freep(param_1);
  }
  return uVar1;
}
