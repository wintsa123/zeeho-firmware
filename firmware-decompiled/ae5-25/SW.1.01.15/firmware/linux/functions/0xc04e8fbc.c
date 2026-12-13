// 功能：功能未能确认；可见对 kstrdup、ovl_mount_dir_noesc 的调用。
// 名称：ovl_mount_dir
// 地址：0xc04e8fbc
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_mount_dir(undefined4 param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;

  pcVar2 = (char *)kstrdup(param_1,0x24000c0);
  if (pcVar2 == (char *)0x0) {
    iVar3 = -0xc;
  }
  else {
    pcVar5 = pcVar2 + -1;
    pcVar4 = pcVar2;
    do {
      cVar1 = *pcVar4;
      if (cVar1 == '\\') {
        cVar1 = pcVar4[1];
        pcVar4 = pcVar4 + 1;
      }
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
      *pcVar5 = cVar1;
    } while (cVar1 != '\0');
    iVar3 = ovl_mount_dir_noesc(pcVar2,param_2);
    if ((iVar3 == 0) && ((**(uint **)(param_2 + 4) & 0x4000804) != 0)) {
      iVar3 = -0x16;
      printk(&DAT_c0759f78,pcVar2);
      path_put(param_2);
    }
    kfree(pcVar2);
  }
  return iVar3;
}
