// 功能：功能未能确认；函数体调用了 FUN_4150a12c。
// 名称：FUN_4158b64c
// 地址：0x4158b64c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158b64c(int *param_1,int param_2)

{
  uint *puVar1;

  if ((int)(*(uint *)(*param_1 + 8) & 0x7fffffff) < param_2) {
    FUN_4150a12c(param_1,*(undefined4 *)(*param_1 + 4),param_2,0);
  }
  puVar1 = (uint *)*param_1;
  if (*puVar1 < 2) {
    *(byte *)((int)puVar1 + 0xb) = *(byte *)((int)puVar1 + 0xb) | 0x80;
  }
  return;
}
