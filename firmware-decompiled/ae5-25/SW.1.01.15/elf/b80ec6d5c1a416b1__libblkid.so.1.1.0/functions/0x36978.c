// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000363a4、FUN_000351f8、strncmp、strrchr、FUN_000346e4，使用字符串 "dm/uuid"，并访问全局量 LAB_000369d4，根据条件分支处理。
// 名称：FUN_00036978
// 地址：0x36978
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_00036978(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  char *local_14;

  local_14 = (char *)0x0;
  iVar1 = FUN_000363a4(param_1,param_2,0);
  if (((iVar1 == 0) ||
      (iVar2 = FUN_000351f8(iVar1,&local_14,"dm/uuid"), pcVar3 = local_14, iVar2 < 1)) ||
     (local_14 == (char *)0x0)) {
LAB_000369d4:
    bVar4 = false;
  }
  else {
    iVar2 = strncmp(local_14,"LVM-",4);
    if (iVar2 == 0) {
      pcVar3 = strrchr(pcVar3 + 4,0x2d);
      if (pcVar3 != (char *)0x0) {
        bVar4 = pcVar3[1] != '\0';
        FUN_000346e4(iVar1);
        goto joined_r0x000369de;
      }
      goto LAB_000369d4;
    }
    iVar2 = strncmp(pcVar3,"stratis-1-private",0x11);
    bVar4 = iVar2 == 0;
  }
  FUN_000346e4(iVar1);
joined_r0x000369de:
  if (param_3 == (undefined4 *)0x0) {
    free(local_14);
    return bVar4;
  }
  *param_3 = local_14;
  return bVar4;
}
