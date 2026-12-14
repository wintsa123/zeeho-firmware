// 功能：实现 debug_plist_real：输出日志或调试信息；调用 plist_to_xml、debug_info_real、free，使用字符串 "printing %i bytes plist: %s"，根据条件分支处理。
// 名称：debug_plist_real
// 地址：0x18150
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void debug_plist_real(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  void *local_20;
  uint local_1c [2];

  if (param_4 != 0) {
    local_20 = (void *)0x0;
    local_1c[0] = 0;
    plist_to_xml(param_4,&local_20,local_1c);
    if (*(char *)((int)local_20 + (local_1c[0] - 1)) == '\n') {
      *(undefined1 *)((int)local_20 + (local_1c[0] - 1)) = 0;
    }
    if (local_1c[0] < 0x4001) {
      debug_info_real(param_1,param_2,param_3,"printing %i bytes plist:\n%s",local_1c[0],local_20);
    }
    else {
      debug_info_real(param_1,param_2,param_3,"supress printing %i bytes plist...\n",local_1c[0]);
    }
    free(local_20);
  }
  return;
}
