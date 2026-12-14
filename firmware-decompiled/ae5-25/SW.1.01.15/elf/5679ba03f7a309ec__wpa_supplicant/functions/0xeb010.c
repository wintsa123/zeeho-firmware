// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252c2、ioctl、__errno_location、strerror、FUN_000204c8，使用字符串 "DOWN"，根据条件分支处理，返回处理结果。
// 名称：FUN_000eb010
// 地址：0xeb010
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000eb010(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  ushort uVar6;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (param_1 < 0) {
    iVar1 = -1;
  }
  else {
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    uStack_24 = uStack_34;
    uStack_1c = uStack_34;
    FUN_000252c2(&local_38,param_2,0x10);
    iVar1 = ioctl(param_1,0x8913,&local_38);
    if (iVar1 == 0) {
      iVar1 = 0;
      if (param_3 == 0) {
        if ((local_28 & 1) == 0) {
          return 0;
        }
        uVar6 = (ushort)local_28 & 0xfffe;
      }
      else {
        if ((local_28 & 1) != 0) {
          return 0;
        }
        uVar6 = (ushort)local_28 | 1;
      }
      local_28 = CONCAT22(local_28._2_2_,uVar6);
      iVar3 = ioctl(param_1,0x8914,&local_38);
      if (iVar3 != 0) {
        piVar2 = __errno_location();
        iVar3 = *piVar2;
        if (iVar3 == 0) {
          iVar1 = -999;
        }
        else {
          iVar1 = -iVar3;
        }
        if (param_3 == 0) {
          pcVar4 = "DOWN";
        }
        else {
          pcVar4 = "UP";
        }
        pcVar5 = strerror(iVar3);
        FUN_000204c8(5,"Could not set interface %s flags (%s): %s",param_2,pcVar4,pcVar5);
      }
    }
    else {
      piVar2 = __errno_location();
      iVar3 = *piVar2;
      if (iVar3 == 0) {
        iVar1 = -999;
      }
      else {
        iVar1 = -iVar3;
      }
      pcVar4 = strerror(iVar3);
      FUN_000204c8(5,"Could not read interface %s flags: %s",param_2,pcVar4);
    }
  }
  return iVar1;
}
