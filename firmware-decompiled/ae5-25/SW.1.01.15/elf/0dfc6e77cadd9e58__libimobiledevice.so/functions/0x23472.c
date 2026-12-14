// 功能：实现 property_list_service_send_binary_plist：设置、写入或发送数据；调用 block、plist_to_bin，根据条件分支处理，读写参数对象字段，返回处理结果。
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
