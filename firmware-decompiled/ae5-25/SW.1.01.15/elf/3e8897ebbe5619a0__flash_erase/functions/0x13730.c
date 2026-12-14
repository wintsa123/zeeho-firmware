// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 free、__isoc99_sscanf、fprintf、memchr、memcpy，使用字符串 "mtd%d: %llx %x"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013730
// 地址：0x13730
// 组件：flash_erase
// 反编译器：Ghidra 12.2

undefined4 FUN_00013730(int *param_1)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  size_t __n;

  iVar4 = param_1[0x27] - param_1[0x25];
  if (param_1[0x26] <= iVar4) {
    free((void *)param_1[0x25]);
    return 0;
  }
  iVar1 = __isoc99_sscanf(param_1[0x27],"mtd%d: %llx %x",param_1,param_1 + 2,param_1 + 0x24);
  if (iVar1 != 3) {
    fprintf(stderr,"%s: error!: \"%s\" pattern not found\n","libmtd","mtd%d: %llx %x");
    return 0xffffffff;
  }
  iVar1 = param_1[0x26];
  pvVar2 = memchr((void *)param_1[0x27],0x22,iVar1 - iVar4);
  if (pvVar2 != (void *)0x0) {
    iVar5 = param_1[0x25];
    pvVar2 = (void *)((int)pvVar2 + 1);
    iVar4 = (int)pvVar2 - iVar5;
    if (iVar4 < iVar1) {
      pvVar3 = memchr(pvVar2,0x22,iVar1 - iVar4);
      if ((pvVar3 == (void *)0x0) || (iVar1 <= (int)pvVar3 - iVar5)) {
        fprintf(stderr,"%s: error!: closing \" not found\n","libmtd");
        return 0xffffffff;
      }
      __n = (int)pvVar3 - (int)pvVar2;
      if (0x7f < (int)__n) {
        fprintf(stderr,"%s: error!: too long mtd%d device name\n","libmtd",*param_1);
        return 0xffffffff;
      }
      memcpy(param_1 + 4,pvVar2,__n);
      *(undefined1 *)((int)param_1 + __n + 0x10) = 0;
      if (*(char *)((int)pvVar3 + 1) == '\n') {
        param_1[0x27] = (int)pvVar3 + 2;
        return 1;
      }
      fprintf(stderr,"%s: error!: opening \"\n\" not found\n","libmtd");
      return 0xffffffff;
    }
  }
  fprintf(stderr,"%s: error!: opening \" not found\n","libmtd");
  return 0xffffffff;
}
