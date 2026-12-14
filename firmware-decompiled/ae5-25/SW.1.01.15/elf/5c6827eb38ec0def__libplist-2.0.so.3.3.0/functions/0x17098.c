// 功能：实现 plist_array_new_iter：初始化、分配或创建对象并建立所需关联；调用 malloc、FUN_0001832c，根据条件分支处理，读写参数对象字段。
// 名称：plist_array_new_iter
// 地址：0x17098
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_array_new_iter(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  puVar1 = malloc(4);
  *param_2 = puVar1;
  uVar2 = FUN_0001832c(param_1);
  *puVar1 = uVar2;
  return;
}
