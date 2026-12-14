// 功能：实现 installFilter：处理相关业务逻辑；调用 QLoggingCategory::installFilter、FUN_41574fa4、FUN_414de02c、FUN_41575e3c、FUN_41575a2e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：installFilter
// 地址：0x41574c34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLoggingCategory::installFilter(void (*)(QLoggingCategory*)) */

undefined4 QLoggingCategory::installFilter(_func_void_QLoggingCategory_ptr *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;
  undefined4 *local_20;
  undefined4 *puStack_1c;

  iVar1 = FUN_41574fa4();
  FUN_414de02c(auStack_2c,iVar1);
  if (param_1 == (_func_void_QLoggingCategory_ptr *)0x0) {
    param_1 = FUN_41575000 + 1;
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x18);
  *(_func_void_QLoggingCategory_ptr **)(iVar1 + 0x18) = param_1;
  FUN_41575e3c(auStack_28,iVar1 + 0x14);
  while( true ) {
    if (local_24 != 0) break;
    if (local_20 == puStack_1c) break;
    uVar3 = *local_20;
    local_24 = 1;
    do {
      (**(code **)(iVar1 + 0x18))(uVar3);
      local_24 = local_24 + -1;
    } while (local_24 != 0);
    local_20 = local_20 + 1;
    local_24 = 0;
  }
  local_24 = local_24 + 1;
  FUN_41575a2e(auStack_28);
  FUN_41574c94(auStack_2c);
  return uVar2;
}
