// 功能：功能未能确认；可见对 scnprintf、snprintf 的调用。
// 名称：print_cpus_offline
// 地址：0xc0586e4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int print_cpus_offline(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uStack_14;

  uStack_14 = DAT_c0800828 & ~DAT_c080082c & 1;
  iVar1 = scnprintf(param_3,0xffe,"%*pbl",1,&uStack_14);
  if (1 < _DAT_c08497e4) {
    if (iVar1 != 0 && iVar1 < 0xffe) {
      *(undefined1 *)(param_3 + iVar1) = 0x2c;
      iVar1 = iVar1 + 1;
    }
    if (_DAT_c08497e4 == 2) {
      iVar2 = snprintf((char *)(param_3 + iVar1),-iVar1 + 0xffe,"%d",1);
      iVar1 = iVar1 + iVar2;
    }
    else {
      iVar2 = snprintf((char *)(param_3 + iVar1),-iVar1 + 0xffe,"%d-%d",1,_DAT_c08497e4 - 1);
      iVar1 = iVar1 + iVar2;
    }
  }
  iVar2 = snprintf((char *)(param_3 + iVar1),0xffe - iVar1,"\n");
  return iVar2 + iVar1;
}
