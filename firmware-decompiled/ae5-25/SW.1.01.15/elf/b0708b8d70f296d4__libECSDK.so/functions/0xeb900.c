// 功能：实现 _INIT_5：初始化、分配或创建对象并建立所需关联；调用 malloc，操作全局量 DAT_0037400c、DAT_00374010，根据条件分支处理。
// 名称：_INIT_5
// 地址：0xeb900
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void _INIT_5(void)

{
  undefined4 *puVar1;

  DAT_0037400c = 0;
  DAT_00374010 = 0;
  DAT_00374014 = 0;
  DAT_00374018 = 0;
  DAT_0037401c = 0;
  DAT_00374020 = 0;
  DAT_0037402c = (undefined4 *)0x4f00;
  puVar1 = malloc(0x4f00);
  DAT_00374028 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    DAT_0037402c = puVar1;
    DAT_00374024 = puVar1;
    return;
  }
  DAT_00374024 = puVar1;
  *puVar1 = 0x4f00;
  puVar1[1] = 0;
  return;
}
