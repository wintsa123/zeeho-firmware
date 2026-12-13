// 功能：功能未能确认；可见对 getsockopt、__errno_location 的调用。
// 名称：FUN_0001ba5c
// 地址：0x1ba5c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_0001ba5c(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int local_18 [3];

  local_18[1] = 4;
  local_18[0] = 0;
  iVar1 = getsockopt(param_1,1,4,local_18,(socklen_t *)(local_18 + 1));
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    local_18[0] = *piVar2;
  }
  *param_2 = local_18[0];
  return local_18[0] == 0 || local_18[0] == 0x6a;
}
