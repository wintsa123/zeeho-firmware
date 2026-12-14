// 功能：卸载 fbdss 帧缓冲：注销每个 framebuffer、解除映射、释放显存块并释放 fb_info。
// 名称：fbdss_exit
// 地址：0xc0580efc
// 组件：Linux
// 反编译器：Ghidra 12.2

void fbdss_exit(void)

{
  int iVar1;
  int *piVar3;
  int *piVar2;

  piVar2 = (int *)&DAT_c0849784;
  do {
    piVar3 = piVar2 + 1;
    if (*piVar2 != 0) {
      iVar1 = unregister_framebuffer();
      if (iVar1 != 0) {
        printk(&DAT_c076834c,"fbdss_exit",0x6d5);
      }
      iounmap(*(undefined4 *)(*piVar2 + 0x230));
      iVar1 = *piVar2;
      if (*(int *)(iVar1 + 0x238) != 0) {
        sp_chunk_free();
        iVar1 = *piVar2;
      }
      framebuffer_release(iVar1);
      *piVar2 = 0;
    }
    piVar2 = piVar3;
  } while (piVar3 != (int *)&DAT_c0849790);
  return;
}
