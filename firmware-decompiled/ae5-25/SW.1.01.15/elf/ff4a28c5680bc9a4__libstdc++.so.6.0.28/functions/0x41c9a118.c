// 功能：实现 _INIT_2：初始化、分配或创建对象并建立所需关联；调用 malloc，操作全局量 DAT_41d691a4、DAT_41d691ac，根据条件分支处理。
// 名称：_INIT_2
// 地址：0x41c9a118
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  undefined4 *puVar1;

  DAT_41d691a4._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_41d691ac._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  DAT_41d691ac._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  DAT_41d691a4._0_4_ = 0;
  DAT_41d691c4 = (undefined4 *)0x4f00;
  DAT_41d691b4._0_4_ = 0;
  DAT_41d691b4._4_4_ = DAT_41d691a4._4_4_;
  puVar1 = malloc(0x4f00);
  DAT_41d691c0 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    DAT_41d691c4 = puVar1;
    DAT_41d691bc = puVar1;
    return;
  }
  DAT_41d691bc = puVar1;
  *puVar1 = 0x4f00;
  puVar1[1] = 0;
  return;
}
