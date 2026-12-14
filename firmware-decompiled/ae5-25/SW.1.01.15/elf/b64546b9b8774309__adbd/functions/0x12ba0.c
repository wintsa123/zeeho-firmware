// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_000129d0，使用字符串 "failed to allocate an apacket"，根据条件分支处理。
// 名称：FUN_00012ba0
// 地址：0x12ba0
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00012ba0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = malloc(0x1024);
  if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000129d0("failed to allocate an apacket");
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[6] = 0;
  puVar2[7] = uVar1;
  *puVar2 = 0;
  puVar2[1] = uVar1;
  puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar2[4] = 0;
  puVar2[5] = uVar1;
  puVar2[7] = 0;
  puVar2[8] = uVar1;
  return;
}
