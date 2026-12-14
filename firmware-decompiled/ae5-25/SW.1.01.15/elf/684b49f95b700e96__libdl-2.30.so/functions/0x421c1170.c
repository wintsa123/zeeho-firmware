// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _dl_signal_error、FUN_421c0f5c、strcpy、_dl_rtld_di_serinfo，使用字符串 "unsupported dlinfo request"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_421c1170
// 地址：0x421c1170
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_421c1170(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int unaff_r6;
  int unaff_r7;
  undefined4 uStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_1c;

  pcVar1 = *(char **)(param_1 + 4);
  switch(*(undefined4 *)(param_1 + 8)) {
  case 1:
    **(undefined4 **)(param_1 + 0xc) = *(undefined4 *)(pcVar1 + 0x18);
    return pcVar1;
  case 2:
    **(int **)(param_1 + 0xc) = (int)pcVar1;
    return pcVar1;
  default:
    uStack_28 = _dl_signal_error(0,0,0,"unsupported dlinfo request");
    uStack_28 = uStack_28 >> 0x1a;
    iStack_2c = unaff_r6 << 1;
    iStack_24 = unaff_r7 << 6;
    iStack_1c = param_1;
    if (_DAT_831fbaac == 0) {
      pcVar1 = (char *)(**(code **)(_dlfcn_hook + 0x1c))();
      return pcVar1;
    }
    uStack_30 = 0x421c11f9;
    iVar2 = FUN_421c0f5c(0x421c1171,&uStack_30);
    return (char *)-(uint)(iVar2 != 0);
  case 4:
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = 0;
    break;
  case 5:
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = 1;
    break;
  case 6:
    pcVar1 = strcpy(*(char **)(param_1 + 0xc),*(char **)(pcVar1 + 0x1ac));
    return pcVar1;
  case 9:
    puVar5 = *(undefined4 **)(param_1 + 0xc);
    *puVar5 = 0;
    *puVar5 = *(undefined4 *)(pcVar1 + 0x248);
    return pcVar1;
  case 10:
    pcVar6 = (char *)0x0;
    if (*(int *)(pcVar1 + 0x248) != 0) {
      pcVar1 = (char *)(*_DAT_831fbad8)();
      pcVar6 = pcVar1;
    }
    **(int **)(param_1 + 0xc) = (int)pcVar6;
    return pcVar1;
  }
  pcVar1 = (char *)_dl_rtld_di_serinfo(pcVar1,uVar3,uVar4);
  return pcVar1;
}
