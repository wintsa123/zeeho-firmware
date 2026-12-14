// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_derror、resume，使用字符串 "DirectFB/Input: Failed reopening device durin…"，并访问全局量 DAT_000c0c54，根据条件分支处理。
// 名称：FUN_0004e878
// 地址：0x4e878
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e878(int param_1)

{
  int iVar1;
  int iVar2;

  for (iVar2 = *(int *)(param_1 + 0x10); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    iVar1 = (**(code **)(*(int *)(*(int *)(iVar2 + 0x14) + 0x14) + 8))
                      (iVar2,*(undefined4 *)(*(int *)(iVar2 + 0x10) + 8),
                       *(int *)(iVar2 + 0x10) + 0xc,iVar2 + 0x18);
    if (iVar1 != 0) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar1,"DirectFB/Input: Failed reopening device during resume (%s)!\n",
                   *(int *)(iVar2 + 0x10) + 0x28);
      }
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
  }
  iVar2 = *(int *)(DAT_000c0c54 + 0xc);
  do {
    if (iVar2 == 0) {
      return 0;
    }
    while ((iVar1 = (**(code **)(*(int *)(iVar2 + 0x14) + 0x18))(),
           iVar1 != 0 && iVar1 != 0x192fa3ad && (-1 < *direct_config << 0x1c))) {
      direct_messages_derror(iVar1,"driver->Resume failed during resume (%s)\n",iVar2 + 0x20);
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 == 0) {
        return 0;
      }
    }
    iVar2 = *(int *)(iVar2 + 4);
  } while( true );
}
