// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、__system_properties_init、property_get、__errno_location、strtoull，使用字符串 "debug.atrace.tags.enableflags"，并访问全局量 DAT_421862a3，根据条件分支处理。
// 名称：FUN_421848d8
// 地址：0x421848d8
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

uint FUN_421848d8(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  ulonglong uVar5;
  char *local_9c;
  char local_98 [132];

  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  memset(local_98 + 4,0,0x7c);
  iVar1 = __system_properties_init();
  if (iVar1 == 0) {
    property_get("debug.atrace.tags.enableflags",local_98,&DAT_421862a3);
    piVar2 = __errno_location();
    *piVar2 = 0;
    uVar5 = strtoull(local_98,&local_9c,0);
    if ((local_98[0] == '\0') || (*local_9c != '\0')) {
      pcVar3 = "Error parsing trace property: Not a number: %s";
    }
    else {
      if ((*piVar2 != 0x22) && (uVar5 != 0xffffffffffffffff)) {
        iVar1 = FUN_421847d0();
        if (iVar1 == 0) {
          uVar4 = (uint)uVar5 & 0xffffefff;
        }
        else {
          uVar4 = (uint)uVar5 | 0x1000;
        }
        return uVar4 & 0x3fffe | 1;
      }
      pcVar3 = "Error parsing trace property: Number too large: %s";
    }
    __android_log_print(6,"cutils-trace",pcVar3,local_98);
  }
  else {
    __android_log_print(6,"cutils-trace","Error init trace property\n");
  }
  return 0;
}
