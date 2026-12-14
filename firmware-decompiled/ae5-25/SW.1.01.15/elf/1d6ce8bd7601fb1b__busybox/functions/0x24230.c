// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c2f6、thunk_FUN_0008a740、FUN_00086670、FUN_0008b8ec、FUN_00098b32，使用字符串 "/proc/mounts"，并访问全局量 DAT_000a7bb9，根据条件分支处理。
// 名称：FUN_00024230
// 地址：0x24230
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024230(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  int local_90;
  int iStack_8c;
  uint local_80;
  int local_70;
  int iStack_6c;

  iVar1 = FUN_0009c2f6(param_1,&local_90);
  if (iVar1 == 0) {
    bVar7 = (local_80 & 0xb000) == 0x2000;
    iVar1 = local_90;
    iVar5 = iStack_8c;
    if (bVar7) {
      iVar1 = local_70;
      iVar5 = iStack_6c;
    }
    iVar2 = thunk_FUN_0008a740("/proc/mounts",&DAT_000a7bb9);
    if (iVar2 != 0) {
      while (puVar3 = (undefined4 *)FUN_00086670(iVar2), puVar3 != (undefined4 *)0x0) {
        uVar6 = *puVar3;
        iVar4 = FUN_0008b8ec(uVar6,"rootfs");
        if ((iVar4 != 0) &&
           (((iVar4 = FUN_0008b8ec(param_1,puVar3[1]), iVar4 == 0 ||
             (iVar4 = FUN_0008b8ec(param_1,uVar6), iVar4 == 0)) ||
            (((param_2 != 0 || (bVar7)) &&
             (((iVar4 = FUN_0009c2f6(uVar6,&local_90), iVar4 == 0 &&
               (iStack_6c == iVar5 && local_70 == iVar1)) ||
              ((iVar4 = FUN_0009c2f6(puVar3[1],&local_90), iVar4 == 0 &&
               (iStack_8c == iVar5 && local_90 == iVar1)))))))))) break;
      }
      FUN_00098b32(iVar2);
      return puVar3;
    }
  }
  return (undefined4 *)0x0;
}
