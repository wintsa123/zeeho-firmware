// 功能：同步 buffer_head 数组：对每个脏 buffer 调用 write_dirty_buffer 并 __wait_on_buffer 等待写完成。
// 名称：fat_sync_bhs
// 地址：0xc04dbd94
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_sync_bhs(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  if (param_2 < 1) {
    return 0;
  }
  puVar1 = param_1;
  do {
    puVar2 = puVar1 + 1;
    write_dirty_buffer(*puVar1,0);
    puVar1 = puVar2;
  } while (puVar2 != param_1 + param_2);
  iVar3 = 0;
  puVar1 = param_1;
  do {
    puVar2 = puVar1 + 1;
    if (*(int *)*puVar1 << 0x1d < 0) {
      __wait_on_buffer();
    }
    if ((iVar3 == 0) && ((*(uint *)*puVar1 & 1) == 0)) {
      iVar3 = -5;
    }
    puVar1 = puVar2;
  } while (puVar2 != param_1 + param_2);
  return iVar3;
}
