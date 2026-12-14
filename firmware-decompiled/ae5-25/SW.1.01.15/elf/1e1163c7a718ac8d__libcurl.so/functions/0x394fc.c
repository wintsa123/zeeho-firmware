// 功能：实现 curl_multi_wakeup：处理相关业务逻辑；调用 send、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：curl_multi_wakeup
// 地址：0x394fc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_multi_wakeup(int *param_1)

{
  undefined4 uVar1;
  int __fd;
  ssize_t sVar2;
  int *piVar3;
  undefined1 local_14 [8];

  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (*param_1 == 0xbab1e) {
    __fd = param_1[0x37];
    if (__fd == -1) {
      uVar1 = 9;
    }
    else {
      local_14[0] = 1;
      while (sVar2 = send(__fd,local_14,1,0x4000), sVar2 < 0) {
        piVar3 = __errno_location();
        if (*piVar3 != 4) {
          if (*piVar3 == 0xb) {
            return 0;
          }
          return 9;
        }
        __fd = param_1[0x37];
      }
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
