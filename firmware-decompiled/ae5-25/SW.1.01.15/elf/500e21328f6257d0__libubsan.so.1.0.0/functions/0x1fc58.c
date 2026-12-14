// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN_0002a528、CARRY4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_0001fd00，根据条件分支处理。
// 名称：FUN_0001fc58
// 地址：0x1fc58
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined8 FUN_0001fc58(byte *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;

  if (param_3 != 10) {
    uVar9 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_libc.cc"
                 ,0xe5,"((base)) == ((10))",param_1,uVar9,10,0);
  }
  do {
    do {
      pbVar6 = param_1;
      uVar2 = (uint)*pbVar6;
      param_1 = pbVar6 + 1;
    } while (uVar2 == 0x20);
  } while (uVar2 - 9 < 5);
  if (uVar2 == 0x2b) {
    uVar2 = (uint)pbVar6[1];
    iVar5 = 1;
  }
  else if (uVar2 == 0x2d) {
    uVar2 = (uint)pbVar6[1];
    iVar5 = -1;
  }
  else {
    iVar5 = 1;
    param_1 = pbVar6;
  }
  if (uVar2 - 0x30 < 10) {
    uVar1 = 0;
    uVar3 = 0;
    do {
      bVar8 = uVar3 < 0x1999999a;
      if (uVar3 == 0x19999999) {
        bVar8 = uVar1 < 0x9999999a;
      }
      if (bVar8) {
        uVar7 = uVar1 * 10;
        uVar3 = (uVar3 * 5 + (uint)CARRY4(uVar1,uVar1) * 2 + (uint)CARRY4(uVar1 * 2,uVar1 * 2) +
                (uint)CARRY4(uVar1 * 4,uVar1)) * 2 + (uint)CARRY4(uVar1 * 5,uVar1 * 5);
      }
      else {
        uVar7 = 0xffffffff;
        uVar3 = 0xffffffff;
      }
      uVar2 = uVar2 - 0x30;
      uVar1 = ~((int)uVar2 >> 0x1f);
      bVar8 = uVar3 <= uVar1;
      if (uVar1 == uVar3) {
        bVar8 = uVar7 <= ~uVar2;
      }
      if (bVar8) {
        uVar1 = uVar2 + uVar7;
        uVar3 = ((int)uVar2 >> 0x1f) + uVar3 + (uint)CARRY4(uVar2,uVar7);
      }
      else {
        uVar1 = 0xffffffff;
        uVar3 = 0xffffffff;
      }
      param_1 = param_1 + 1;
      uVar2 = (uint)*param_1;
    } while (uVar2 - 0x30 < 10);
    pbVar6 = param_1;
    if (param_2 != (int *)0x0) goto LAB_0001fd00;
  }
  else {
    uVar1 = 0;
    uVar3 = 0;
    if (param_2 == (int *)0x0) {
      iVar5 = 0;
      iVar4 = 0;
      goto LAB_0001fd1e;
    }
LAB_0001fd00:
    *param_2 = (int)pbVar6;
  }
  if (iVar5 == 1) {
    if (0x7fffffff < uVar3) {
      uVar1 = 0xffffffff;
      uVar3 = 0x7fffffff;
    }
    return CONCAT44(uVar3,uVar1);
  }
  if ((int)uVar3 < 0) {
    iVar5 = 0;
    iVar4 = -0x80000000;
  }
  else {
    iVar5 = -uVar1;
    iVar4 = -uVar3 - (uint)(uVar1 != 0);
  }
LAB_0001fd1e:
  return CONCAT44(iVar4,iVar5);
}
