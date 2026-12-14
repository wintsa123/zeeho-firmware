// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252c2、ioctl、__errno_location、strerror、FUN_000204c8，使用字符串 "Could not read interface %s flags: %s"，根据条件分支处理，返回处理结果。
// 名称：FUN_000eb0ec
// 地址：0xeb0ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000eb0ec(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  if (param_1 < 0) {
    uVar4 = 0xffffffff;
  }
  else {
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_30 = 0;
    local_20 = 0;
    local_18 = 0;
    uStack_1c = uStack_2c;
    uStack_14 = uStack_2c;
    FUN_000252c2(&local_30,param_2,0x10);
    iVar1 = ioctl(param_1,0x8913,&local_30);
    if (iVar1 == 0) {
      uVar4 = local_20 & 1;
    }
    else {
      piVar2 = __errno_location();
      iVar1 = *piVar2;
      if (iVar1 == 0) {
        uVar4 = 0xfffffc19;
      }
      else {
        uVar4 = -iVar1;
      }
      pcVar3 = strerror(iVar1);
      FUN_000204c8(5,"Could not read interface %s flags: %s",param_2,pcVar3);
    }
  }
  return uVar4;
}
