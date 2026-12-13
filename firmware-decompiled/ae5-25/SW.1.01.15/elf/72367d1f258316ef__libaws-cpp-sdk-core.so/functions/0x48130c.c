// 功能：功能未能确认；可见对 strcasecmp、s2n_strerror 的调用。
// 名称：s2n_strerror_debug
// 地址：0x48130c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_strerror_debug(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *local_10;

  local_10 = param_2;
  if (param_2 == (char *)0x0) {
    local_10 = "EN";
  }
  iVar1 = strcasecmp(local_10,"EN");
  if (iVar1 == 0) {
    if (param_1 == 0) {
      uVar2 = s2n_strerror(0,local_10);
    }
    else {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      uVar2 = *puVar3;
    }
  }
  else {
    uVar2 = DAT_00674f34;
  }
  return uVar2;
}
