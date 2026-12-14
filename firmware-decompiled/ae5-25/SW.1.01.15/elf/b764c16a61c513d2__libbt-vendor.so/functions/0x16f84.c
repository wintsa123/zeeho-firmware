// 功能：内部函数：作为内部辅助例程执行数据处理；调用 epoll_wait，操作全局量 DAT_0003b580、DAT_0003b42c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016f84
// 地址：0x16f84
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00016f84(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  epoll_event local_420 [64];

  while (DAT_0003b580 != 0) {
    do {
      iVar1 = epoll_wait(DAT_0003b42c,local_420,0x20,500);
      if (iVar1 == -1) {
        bVar2 = DAT_0003b580 & 1;
      }
      else {
        bVar2 = 0;
      }
    } while (bVar2 != 0);
    if (0 < iVar1) {
      puVar4 = (undefined1 *)local_420;
      do {
        iVar5 = *(int *)((int)puVar4 + 8);
        if (iVar5 != 0) {
          uVar3 = *(uint *)puVar4;
          if (((uVar3 & 0x2019) != 0) && (*(code **)(iVar5 + 0x20) != (code *)0x0)) {
            (**(code **)(iVar5 + 0x20))(*(undefined4 *)(iVar5 + 4));
            uVar3 = *(uint *)puVar4;
          }
          if (((int)(uVar3 << 0x1d) < 0) && (*(code **)(iVar5 + 0x24) != (code *)0x0)) {
            (**(code **)(iVar5 + 0x24))(*(undefined4 *)(iVar5 + 4));
          }
        }
        puVar4 = puVar4 + 0x10;
      } while (puVar4 != (undefined1 *)((int)local_420 + iVar1 * 0x10));
    }
  }
  return 0;
}
