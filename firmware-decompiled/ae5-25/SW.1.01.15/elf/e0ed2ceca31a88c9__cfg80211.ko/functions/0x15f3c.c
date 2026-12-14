// 功能：实现 cfg80211_put_bss：设置、写入或发送数据；调用 func_0x00015ecc、FUN_00015d5c、__local_bh_enable_ip，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_put_bss
// 地址：0x15f3c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_put_bss(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_88 [128];

  if (param_1 == 0) {
    func_0x00015ecc();
    return;
  }
  if (param_2 != 0) {
    *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
    iVar1 = *(int *)(param_2 + 0x14);
    if ((iVar1 == 0) ||
       (iVar2 = *(int *)(iVar1 + -0x1c) + -1, *(int *)(iVar1 + -0x1c) = iVar2, iVar2 != 0)) {
      iVar1 = *(int *)(param_2 + -0x1c) + -1;
      *(int *)(param_2 + -0x1c) = iVar1;
    }
    else {
      FUN_00015d5c(iVar1 + -0x48);
      iVar1 = *(int *)(param_2 + -0x1c) + -1;
      *(int *)(param_2 + -0x1c) = iVar1;
    }
    if (iVar1 == 0) {
      FUN_00015d5c(param_2 + -0x48);
      __local_bh_enable_ip(0x15f72,0x200);
    }
    else {
      __local_bh_enable_ip(0x15f72,0x200);
    }
  }
  return;
}
