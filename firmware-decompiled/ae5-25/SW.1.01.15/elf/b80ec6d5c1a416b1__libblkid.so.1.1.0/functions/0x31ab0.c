// 功能：功能未能确认；可见对 fopen64、__isoc99_fscanf 的调用。
// 名称：FUN_00031ab0
// 地址：0x31ab0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00031ab0(void)

{
  int iVar1;
  FILE *__stream;
  undefined4 local_c;

  local_c = 0;
  iVar1 = FUN_000302c4();
  if (0x301ff < iVar1) {
    return 1;
  }
  __stream = fopen64("/sys/module/loop/parameters/max_part","re");
  if (__stream != (FILE *)0x0) {
    iVar1 = __isoc99_fscanf(__stream,"%d",&local_c);
    fclose(__stream);
    if (iVar1 == 1) {
      return local_c;
    }
  }
  return 0;
}
