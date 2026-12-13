// 功能：功能未能确认；设置指定行程通道的三项统计字段，处理未设置值并检查通道范围。调用方含 0x8014fa0。
// 名称：FUN_080316a4
// 地址：0x80316a4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080316a4(uint param_1,int param_2)

{
  int iVar1;

  if (param_1 < 4) {
    if (param_2 == -1) {
      iVar1 = param_1 * 0x2c;
      *(undefined4 *)(&DAT_20000254 + iVar1) = 0;
      *(undefined4 *)(iVar1 + 0x20000250) = 0;
      *(undefined4 *)(iVar1 + 0x2000024c) = 0;
      return;
    }
    iVar1 = param_1 * 0x2c;
    *(int *)(&DAT_20000254 + iVar1) = param_2;
    *(int *)(iVar1 + 0x20000250) = param_2;
    *(undefined4 *)(iVar1 + 0x2000024c) = 0;
  }
  return;
}
