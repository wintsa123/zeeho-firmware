// 功能：功能未能确认；可见对 software_udf、regcache_default_sync 的调用。
// 名称：regcache_sync_region
// 地址：0xc058ee84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
regcache_sync_region(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  code *pcVar3;

  if (*(int *)(param_1 + 0xe4) == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)software_udf(2,0xc058eee4);
    (*pcVar3)();
  }
  (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x14));
  uVar1 = *(undefined1 *)(param_1 + 0xfd);
  if (*(char *)(param_1 + 0x10c) == '\0') {
    uVar2 = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x54) = 1;
    pcVar3 = *(code **)(*(int *)(param_1 + 0xe4) + 0x1c);
    if (pcVar3 == (code *)0x0) {
      uVar2 = regcache_default_sync(param_1,param_2,param_3,0,param_4);
    }
    else {
      uVar2 = (*pcVar3)();
    }
  }
  *(undefined1 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x10d) = 0;
  *(undefined1 *)(param_1 + 0xfd) = uVar1;
  (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
  regmap_async_complete(param_1);
  return uVar2;
}
