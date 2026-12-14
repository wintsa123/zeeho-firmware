// 功能：实现 FT_Add_Default_Modules：设置、写入或发送数据；调用 FT_Add_Module，操作全局量 PTR_tt_driver_class_00075c7c，包含循环遍历。
// 名称：FT_Add_Default_Modules
// 地址：0x18280
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Add_Default_Modules(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined **ppuVar2;

  puVar1 = tt_driver_class;
  ppuVar2 = &PTR_tt_driver_class_00075c7c;
  do {
    FT_Add_Module(param_1,puVar1);
    ppuVar2 = ppuVar2 + 1;
    puVar1 = *ppuVar2;
  } while (puVar1 != (undefined1 *)0x0);
  return;
}
