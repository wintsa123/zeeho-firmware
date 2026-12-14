// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0001c630、FUN_000974c8，使用字符串 "no gzip/bzip2/xz magic"，并访问全局量 LAB_00035bf6，根据条件分支处理。
// 名称：FUN_00035bcc
// 地址：0x35bcc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_00035bcc(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint local_14;

  uVar4 = param_1;
  local_14 = param_2;
  puVar1 = (undefined4 *)FUN_000976be(0x38);
  puVar1[2] = param_1;
  *puVar1 = 2;
  FUN_0001c630(param_1,&local_14);
  uVar2 = local_14 & 0xffff;
  if (uVar2 == 0x8b1f) {
    pcVar3 = (code *)0x38c8d;
  }
  else {
    if (uVar2 != 0x5a42) {
      if (uVar2 == 0x37fd) {
        *puVar1 = 6;
        FUN_0001c630(param_1,&local_14,4,6,uVar4);
        if (local_14 == 0x5a587a) {
          pcVar3 = FUN_00037bbc + 1;
          goto LAB_00035bf6;
        }
      }
      if (param_2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000974c8("no gzip/bzip2/xz magic");
      }
      return puVar1;
    }
    pcVar3 = (code *)&LAB_0003c0b0_1;
  }
LAB_00035bf6:
  puVar1[1] = pcVar3;
  return puVar1;
}
