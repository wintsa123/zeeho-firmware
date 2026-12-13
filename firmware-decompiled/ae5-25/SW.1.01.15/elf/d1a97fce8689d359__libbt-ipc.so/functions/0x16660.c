// 功能：清除 pairlist。
// 名称：clear_pairlist
// 地址：0x16660
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* clear_pairlist() */

void clear_pairlist(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","clear_pairlist");
  }
  bt_paired_devices_num = 0;
  puVar3 = paired_devices;
  memset(paired_devices,0,0x3a68);
  do {
    *(undefined4 *)puVar3 = 0;
    *(undefined4 *)((int)puVar3 + 4) = 0;
    *(undefined4 *)((int)puVar3 + 8) = 0;
    *(undefined4 *)((int)puVar3 + 0xc) = 0;
    *(undefined4 *)((int)puVar3 + 0x10) = 0;
    *(undefined4 *)((int)puVar3 + 0x14) = 0;
    *(undefined4 *)((int)puVar3 + 0x18) = 0;
    *(undefined4 *)((int)puVar3 + 0x1c) = 0;
    *(undefined4 *)((int)puVar3 + 0x20) = 0;
    *(undefined4 *)((int)puVar3 + 0x24) = 0;
    *(undefined4 *)((int)puVar3 + 0x28) = 0;
    *(undefined4 *)((int)puVar3 + 0x2c) = 0;
    *(undefined4 *)((int)puVar3 + 0x228) = 0xffffffff;
    *(undefined4 *)((int)puVar3 + 0x30) = 0;
    *(undefined4 *)((int)puVar3 + 0x48) = 0xffffffff;
    *(undefined4 *)((int)puVar3 + 0xe8) = 0xffffffff;
    *(undefined4 *)((int)puVar3 + 0x188) = 0xffffffff;
    puVar3 = (undefined1 *)((int)puVar3 + 0x2c8);
  } while ((undefined4 *)puVar3 != &bt_paired_devices_num);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
