// 功能：实现 cfg80211_ref_bss：处理相关业务逻辑；调用 func_0x00015ecc、__local_bh_enable_ip，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_ref_bss
// 地址：0x15ef8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_ref_bss(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_8;

  uStack_8 = param_4;
  if (param_1 == 0) {
    func_0x00015ecc();
    return;
  }
  if (param_2 != 0) {
    *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
    iVar1 = *(int *)(param_2 + 0x14);
    *(int *)(param_2 + -0x1c) = *(int *)(param_2 + -0x1c) + 1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + -0x1c) = *(int *)(iVar1 + -0x1c) + 1;
    }
    __local_bh_enable_ip(0x15f28,0x200);
  }
  return;
}
