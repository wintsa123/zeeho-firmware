// 功能：实现 plist_new_date：初始化、分配或创建对象并建立所需关联；调用 plist_new_plist_data、VectorSignedToFloat、plist_new_node，读写参数对象字段。
// 名称：plist_new_date
// 地址：0x14c88
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_new_date(undefined4 param_1,undefined4 param_2)

{
  double *pdVar1;
  uint in_fpscr;
  double dVar2;
  double dVar3;

  pdVar1 = (double *)plist_new_plist_data();
  dVar3 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(pdVar1 + 1) = 8;
  *(undefined4 *)((int)pdVar1 + 0xc) = 0;
  *(undefined4 *)(pdVar1 + 2) = 6;
  *pdVar1 = dVar3 / 1000000.0 + dVar2;
  plist_new_node();
  return;
}
