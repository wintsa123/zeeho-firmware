// 功能：功能未能确认；可见对 plist_get_node_type、__assert_fail 的调用。
// 名称：plist_get_date_val
// 地址：0x17b7c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_get_date_val(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  double dVar1;
  double dVar2;
  int local_2c;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (param_1 == 0) {
    return;
  }
  local_2c = plist_get_node_type();
  local_20 = 0;
  uStack_1c = 0;
  local_28 = 0;
  if (local_2c == 6) {
    FUN_00016bf0(param_1,&local_2c,&local_20,&local_28);
    if (local_28._4_4_ != 0 || (int)local_28 != 8) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("length == sizeof(double)","plist.c",0x3f0,"plist_get_date_val");
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = (int)(longlong)(double)CONCAT44(uStack_1c,local_20);
    }
    if (param_3 != (undefined4 *)0x0) {
      dVar1 = (double)CONCAT44(uStack_1c,local_20);
      FUN_00018910(local_20,uStack_1c);
      dVar2 = (double)FUN_000187d8();
      *param_3 = (int)(longlong)ABS((dVar1 - dVar2) * 1000000.0);
      return;
    }
  }
  return;
}
