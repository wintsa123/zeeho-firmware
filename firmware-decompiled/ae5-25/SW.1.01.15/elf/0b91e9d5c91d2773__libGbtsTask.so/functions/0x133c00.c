// 功能：功能未能确认；可见对 read_local_name、ap_get_default_local_name 的调用。
// 名称：gap_get_local_name
// 地址：0x133c00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_get_local_name(void)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  char *__src;

  iVar1 = __stack_chk_guard;
  if (gapAppInstData == 0) {
    puVar2 = defGloballocalName;
    iVar3 = read_local_name(defGloballocalName,0x33);
    if (iVar3 == 0) {
      __src = (char *)ap_get_default_local_name();
      strcpy(defGloballocalName,__src);
    }
  }
  else {
    puVar2 = (undefined1 *)(gapAppInstData + 100);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return;
}
