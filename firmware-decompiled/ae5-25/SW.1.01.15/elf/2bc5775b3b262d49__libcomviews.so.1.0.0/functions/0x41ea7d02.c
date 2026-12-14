// 功能：生成指定掩膜号的 QR 帧副本：分配缓冲、调用对应掩膜函数并写入格式信息；非法掩膜置 errno=22。
// 名称：Mask_makeMask
// 地址：0x41ea7d02
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void * Mask_makeMask(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  void *pvVar2;

  if (param_3 < 8) {
    pvVar2 = malloc(param_1 * param_1);
    if (pvVar2 != (void *)0x0) {
      (*(code *)(&DAT_41f04154)[param_3])(param_1,param_2,pvVar2);
      FUN_41ea7c80(param_1,pvVar2,param_3,param_4);
    }
  }
  else {
    piVar1 = __errno_location();
    pvVar2 = (void *)0x0;
    *piVar1 = 0x16;
  }
  return pvVar2;
}
