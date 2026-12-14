// 功能：同步整个 regcache 到硬件：调用 cache_ops 的 sync，处理 dirty 标志与异步完成。
// 名称：regcache_sync
// 地址：0xc058eda8
// 组件：Linux
// 反编译器：Ghidra 12.2

int regcache_sync(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;

  if (*(int *)(param_1 + 0xe4) == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)software_udf(2,0xc058ee6c);
    (*pcVar3)();
  }
  (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x14));
  uVar1 = *(undefined1 *)(param_1 + 0xfd);
  iVar2 = 0;
  if (*(char *)(param_1 + 0x10c) != '\0') {
    *(undefined1 *)(param_1 + 0x54) = 1;
    *(undefined1 *)(param_1 + 0xfd) = 1;
    if (*(int *)(param_1 + 0x114) != 0) {
      iVar5 = 0;
      uVar4 = 0;
      do {
        iVar2 = _regmap_write(param_1,*(undefined4 *)(*(int *)(param_1 + 0x110) + iVar5),
                              *(undefined4 *)(*(int *)(param_1 + 0x110) + iVar5 + 4));
        if (iVar2 != 0) {
          dev_err(*(undefined4 *)(param_1 + 0x1c),"Failed to write %x = %x: %d\n",
                  *(undefined4 *)(*(int *)(param_1 + 0x110) + iVar5),
                  *(undefined4 *)(*(int *)(param_1 + 0x110) + iVar5 + 4),iVar2);
          goto LAB_c058ee28;
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0xc;
      } while (uVar4 < *(uint *)(param_1 + 0x114));
    }
    *(undefined1 *)(param_1 + 0xfd) = 0;
    pcVar3 = *(code **)(*(int *)(param_1 + 0xe4) + 0x1c);
    if (pcVar3 == (code *)0x0) {
      iVar2 = regcache_default_sync(param_1,0,*(undefined4 *)(param_1 + 0x9c));
    }
    else {
      iVar2 = (*pcVar3)(param_1,0,*(undefined4 *)(param_1 + 0x9c));
    }
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x10c) = 0;
    }
  }
LAB_c058ee28:
  *(undefined1 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x10d) = 0;
  *(undefined1 *)(param_1 + 0xfd) = uVar1;
  (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
  regmap_async_complete(param_1);
  return iVar2;
}
