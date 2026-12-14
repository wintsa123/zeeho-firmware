// 功能：实现 xmlNanoHTTPSave：设置、写入或发送数据；调用 strcmp、open64、FUN_00067d54、write、xmlNanoHTTPClose，根据条件分支处理，返回处理结果。
// 名称：xmlNanoHTTPSave
// 地址：0x686c8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlNanoHTTPSave(int param_1,char *param_2)

{
  int iVar1;
  int __fd;
  void *local_18;
  char *local_14;

  local_18 = (void *)0x0;
  if ((param_1 != 0) && (param_2 != (char *)0x0)) {
    local_14 = param_2;
    iVar1 = strcmp(param_2,"-");
    __fd = 0;
    if ((iVar1 == 0) || (__fd = open64(param_2,0x41,0x1b6), -1 < __fd)) {
      FUN_00067d54(param_1,&local_18,&local_14);
      if (0 < (int)local_14) {
        write(__fd,local_18,(size_t)local_14);
      }
      xmlNanoHTTPClose(param_1);
      close(__fd);
      return 0;
    }
    xmlNanoHTTPClose(param_1);
  }
  return 0xffffffff;
}
