// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __fxstat、open、close，操作全局量 DAT_001de1f0、DAT_001de210，根据条件分支处理，包含循环遍历。
// 名称：FUN_001338b8
// 地址：0x1338b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001338b8(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  stat local_78;

  piVar2 = &DAT_001de1f0;
  iVar3 = 0;
  DAT_001de1f0 = 0xffffffff;
  DAT_001de210 = 0xffffffff;
  DAT_001de230 = 0xffffffff;
  do {
    if ((((*piVar2 == -1) || (iVar1 = __fxstat(3,*piVar2,&local_78), iVar1 == -1)) ||
        (piVar2[3] != local_78.st_dev._4_4_ || piVar2[2] != (int)local_78.st_dev)) ||
       (((piVar2[4] != local_78.st_ino || (((piVar2[5] ^ local_78.st_mode) & 0xfffffe00) != 0)) ||
        (piVar2[7] != local_78.st_rdev._4_4_ || piVar2[6] != (int)local_78.st_rdev)))) {
      iVar1 = open((char *)(&DAT_001d3d78)[iVar3],0);
      *piVar2 = iVar1;
      if (iVar1 != -1) {
        iVar1 = __fxstat(3,iVar1,&local_78);
        if (iVar1 == -1) {
          close(*piVar2);
          *piVar2 = -1;
        }
        else {
          *(ulonglong *)(piVar2 + 4) = CONCAT44(local_78.st_mode,local_78.st_ino);
          piVar2[2] = (int)local_78.st_dev;
          piVar2[3] = local_78.st_dev._4_4_;
          piVar2[6] = (int)local_78.st_rdev;
          piVar2[7] = local_78.st_rdev._4_4_;
        }
      }
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 8;
  } while (iVar3 != 3);
  return 1;
}
