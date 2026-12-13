// 功能：功能未能确认；可见对 plist_to_bin 的调用。
// 名称：property_list_service_send_binary_plist
// 地址：0x23472
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002311e) */
/* WARNING: Removing unreachable block (ram,0x000230b8) */
/* WARNING: Removing unreachable block (ram,0x000230c0) */
/* WARNING: Removing unreachable block (ram,0x00023124) */
/* WARNING: Removing unreachable block (ram,0x00023136) */
/* WARNING: Removing unreachable block (ram,0x0002315a) */
/* WARNING: Removing unreachable block (ram,0x000230f0) */
/* WARNING: Removing unreachable block (ram,0x0002316e) */
/* WARNING: Removing unreachable block (ram,0x000230f4) */
/* WARNING: Removing unreachable block (ram,0x000230fa) */
/* WARNING: Removing unreachable block (ram,0x00023110) */

undefined4 property_list_service_send_binary_plist(int *param_1,int param_2)

{
  undefined4 uVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    plist_to_bin();
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}
