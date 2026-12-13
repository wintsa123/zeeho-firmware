// 功能：功能未能确认；函数体调用了 FUN_08024f78、FUN_080206f0。
// 名称：FUN_08025628
// 地址：0x8025628
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08025628(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 auStack_7c [108];
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c [2];

  iVar2 = FUN_08024f78(local_c);
  if (iVar2 != 0) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1555,"bkp-%s:cfg: read and crc...",
                 *(undefined4 *)((uint)DAT_20005787 * 4 + 0x200001e8));
    FUN_0802028c(auStack_7c,local_c[0],0x70);
    uVar1 = FUN_08020034(auStack_7c,0x6e);
    FUN_080252cc(uVar1,local_e,local_10);
  }
  return;
}
