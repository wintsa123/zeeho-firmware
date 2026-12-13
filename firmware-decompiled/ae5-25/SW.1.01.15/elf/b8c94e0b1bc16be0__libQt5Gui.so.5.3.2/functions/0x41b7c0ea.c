// 功能：QPaintEngineExPrivate：检查是否具有 ClipOperations。
// 名称：hasClipOperations
// 地址：0x41b7c0ea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineExPrivate::hasClipOperations() const */

bool QPaintEngineExPrivate::hasClipOperations(void)

{
  int in_r0;
  int *piVar1;
  int in_r1;
  bool bVar2;
  int local_14 [2];

  local_14[0] = in_r1;
  piVar1 = (int *)QPaintEngine::painter(*(QPaintEngine **)(in_r0 + 8));
  bVar2 = false;
  if (piVar1 != (int *)0x0) {
    bVar2 = false;
    if (*piVar1 != 0) {
      FUN_41b7cb50(local_14,*(int *)(*piVar1 + 8) + 0x3c);
      bVar2 = *(int *)(local_14[0] + 0xc) != *(int *)(local_14[0] + 8);
      FUN_41b7cbec(local_14);
    }
  }
  return bVar2;
}
