// 功能：功能未能确认；可见调用方 BitStream_append。
// 名称：FUN_001793e0
// 地址：0x1793e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001793e0(size_t *param_1,size_t param_2)

{
  undefined4 uVar1;
  void *pvVar2;

  if ((param_1 == (size_t *)0x0) || (pvVar2 = malloc(param_2), pvVar2 == (void *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    if ((void *)param_1[1] != (void *)0x0) {
      free((void *)param_1[1]);
    }
    uVar1 = 0;
    *param_1 = param_2;
    param_1[1] = (size_t)pvVar2;
  }
  return uVar1;
}
