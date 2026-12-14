// 功能：实现 xmlNanoHTTPSave：设置、写入或发送数据；调用 open64、FUN_00078588、write、FUN_000785e8、close，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlNanoHTTPSave
// 地址：0x796f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlNanoHTTPSave(int param_1,char *param_2)

{
  ssize_t sVar1;
  int __fd;
  undefined4 uVar2;
  void *local_18;
  size_t local_14;

  local_18 = (void *)0x0;
  if (param_2 == (char *)0x0 || param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else if (((*param_2 == '-') && (__fd = 0, param_2[1] == '\0')) ||
          (__fd = open64(param_2,0x41,0x1b6), -1 < __fd)) {
    FUN_00078588(param_1,&local_18,&local_14);
    if ((int)local_14 < 1) {
      uVar2 = 0;
    }
    else {
      sVar1 = write(__fd,local_18,local_14);
      uVar2 = 0xffffffff;
      if (sVar1 != -1) {
        uVar2 = 0;
      }
    }
    FUN_000785e8(param_1);
    close(__fd);
  }
  else {
    uVar2 = 0xffffffff;
    FUN_000785e8(param_1);
  }
  return uVar2;
}
