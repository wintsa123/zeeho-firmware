// 功能：实现 plist_write_to_filename：设置、写入或发送数据；调用 plist_to_xml、plist_to_bin、buffer_write_to_filename、free，根据条件分支处理，返回处理结果。
// 名称：plist_write_to_filename
// 地址：0x18ffc
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 plist_write_to_filename(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  void *local_10;
  int local_c;

  local_10 = (void *)0x0;
  uVar1 = 0;
  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      local_c = param_2;
      if (param_3 == 0) {
        plist_to_xml(param_1,&local_10,&local_c);
      }
      else {
        if (param_3 != 1) {
          return 0;
        }
        plist_to_bin(param_1,&local_10,&local_c);
      }
      buffer_write_to_filename(param_2,local_10,local_c,0);
      free(local_10);
      uVar1 = 1;
    }
  }
  return uVar1;
}
