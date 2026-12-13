// 功能：功能未能确认；函数体调用了 FUN_0001d874。
// 名称：utf32_from_utf8_at
// 地址：0x1d976
// 组件：libutils.so
// 反编译器：Ghidra 12.2

int utf32_from_utf8_at(int param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  int local_18;
  uint local_14;
  uint uStack_10;

  if (param_3 < param_2) {
    if (param_4 == (int *)0x0) {
      param_4 = &local_18;
    }
    local_18 = param_1;
    local_14 = param_2;
    uStack_10 = param_3;
    iVar1 = FUN_0001d874(param_1 + param_3,&local_14);
    if (-1 < iVar1) {
      *param_4 = local_14 + param_3;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
