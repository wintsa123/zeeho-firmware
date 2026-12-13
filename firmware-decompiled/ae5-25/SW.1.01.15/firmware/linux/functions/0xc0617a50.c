// 功能：功能未能确认；可见对 sockfd_lookup_light、sock_setsockopt 的调用。
// 名称：sys_setsockopt
// 地址：0xc0617a50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sys_setsockopt(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uStack_20;
  int iStack_1c;

  if (param_5 < 0) {
    uStack_20 = 0xffffffea;
  }
  else {
    iVar1 = sockfd_lookup_light(param_1,&uStack_20,&iStack_1c);
    if (iVar1 != 0) {
      uStack_20 = 0;
      if (param_2 == 1) {
        uStack_20 = sock_setsockopt(iVar1,1,param_3,param_4,param_5);
      }
      else {
        uStack_20 = (**(code **)(*(int *)(iVar1 + 0x18) + 0x30))
                              (iVar1,param_2,param_3,param_4,param_5);
      }
      if (iStack_1c != 0) {
        fput(*(undefined4 *)(iVar1 + 0x10));
      }
    }
  }
  return uStack_20;
}
