// 功能：实现 dfb_screens_register_primary：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_000c0ca4，读写参数对象字段，返回处理结果。
// 名称：dfb_screens_register_primary
// 地址：0x55cf0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_screens_register_primary(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = DAT_000c0ca4;
  *(undefined4 *)(DAT_000c0ca4 + 8) = param_1;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = param_2;
  return iVar1;
}
