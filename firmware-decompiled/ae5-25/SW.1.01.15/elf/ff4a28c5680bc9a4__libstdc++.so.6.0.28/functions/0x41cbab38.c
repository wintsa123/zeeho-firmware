// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release，操作全局量 DAT_41d6acdc、DAT_41d6ace0，根据条件分支处理，包含循环遍历。
// 名称：FUN_41cbab38
// 地址：0x41cbab38
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined8 * FUN_41cbab38(int param_1)

{
  int iVar1;
  undefined8 *puVar2;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_41d6acdc << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_41d6acdc), iVar1 != 0)) {
    puVar2 = &DAT_41d6ace0;
    do {
      *(undefined4 *)(puVar2 + 2) = 0;
      *(undefined4 *)((int)puVar2 + 0x14) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)puVar2 = 0;
      *(undefined4 *)((int)puVar2 + 4) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)((int)puVar2 + 0xc) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar2 = puVar2 + 3;
    } while (puVar2 != (undefined8 *)&DAT_41d6ae60);
    __cxa_guard_release(&DAT_41d6acdc);
  }
  return &DAT_41d6ace0 + param_1 * 3;
}
