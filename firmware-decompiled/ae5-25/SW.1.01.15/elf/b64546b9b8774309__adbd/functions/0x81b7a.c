// 功能：功能未能确认；函数体调用了 FUN_00079eb2、FUN_00026f58。
// 名称：FUN_00081b7a
// 地址：0x81b7a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00081b7a(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 local_10;
  int local_c;

  local_10 = 0;
  local_c = FUN_00079eb2(param_1,param_2);
  if (local_c == 0) {
    local_10 = 0;
  }
  else {
    uVar1 = FUN_00026f58(local_c,&local_10);
    *param_3 = uVar1;
    FUN_00026f92(local_c);
  }
  return local_10;
}
