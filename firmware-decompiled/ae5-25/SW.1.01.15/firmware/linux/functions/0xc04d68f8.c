// 功能：功能未能确认；可见对 fat_get_short_entry、strncmp 的调用。
// 名称：fat_dir_empty
// 地址：0xc04d68f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fat_dir_empty(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  int iStack_28;
  char *pcStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iStack_28 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  do {
    iVar1 = fat_get_short_entry(param_1,&uStack_20,&iStack_28,&pcStack_24);
    __s1 = pcStack_24;
    if (iVar1 < 0) {
      uVar2 = 0;
      goto LAB_c04d6952;
    }
    iVar1 = strncmp(pcStack_24,".          ",0xb);
  } while ((iVar1 == 0) || (iVar1 = strncmp(__s1,"..         ",0xb), iVar1 == 0));
  uVar2 = 0xffffffd9;
LAB_c04d6952:
  if (iStack_28 != 0) {
    __brelse();
  }
  return uVar2;
}
