// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_415be004、DAT_4168da0e，根据条件分支处理，读写参数对象字段，使用常量 0xfffd、0x3138、0x4ec。
// 名称：FUN_415bde78
// 地址：0x415bde78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415bde78(byte *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  uVar5 = (uint)*param_1;
  if (-1 < (char)*param_1) {
    *param_2 = 1;
    return uVar5;
  }
  if ((0x7d < (uVar5 + 0x7f & 0xff)) || (*param_2 < 2)) {
LAB_415be004:
    *param_2 = 1;
    return 0xfffd;
  }
  bVar1 = param_1[1];
  uVar7 = (uint)bVar1;
  uVar9 = uVar7 - 0x40;
  if (0xbe < (uVar9 & 0xff)) {
    if (((((uVar7 - 0x30 & 0xff) < 10) && (3 < *param_2)) &&
        (bVar1 = param_1[2], (bVar1 + 0x7f & 0xff) < 0x7e)) &&
       (bVar2 = param_1[3], (bVar2 - 0x30 & 0xff) < 10)) {
      *param_2 = 4;
      uVar5 = (bVar1 - 0x81) * 10 + (uVar5 - 0x81) * 0x3138 + (uVar7 - 0x30) * 0x4ec +
              (bVar2 - 0x30);
      if ((int)uVar5 < 0x99fc) {
        iVar4 = (uVar5 >> 8) * 6;
        uVar7 = uVar5 & 0xff;
        if ((uVar7 < (byte)(&DAT_4168da0e)[iVar4]) || ((byte)(&DAT_4168da0f)[iVar4] < uVar7)) {
          return *(ushort *)(&DAT_4168da12 + iVar4) + uVar7;
        }
        return (uint)*(ushort *)(&DAT_4168e3d4 + (uVar5 - *(ushort *)(&DAT_4168da10 + iVar4)) * 2);
      }
      if (uVar5 - 0x2e248 < 0x100000) {
        return uVar5 - 0xe248;
      }
    }
    goto LAB_415be004;
  }
  if (uVar7 == 0x7f) goto LAB_415be004;
  *param_2 = 2;
  uVar3 = uVar5 + 0x56 & 0xff;
  if (uVar3 < 6) {
    if ((uVar7 + 0x5f & 0xff) < 0x5e) {
      return (uVar5 - 0xaa) * 0x5e + uVar7 + 0xdf5f;
    }
  }
  else if (((uVar5 + 8 & 0xff) < 7) && ((uVar7 + 0x5f & 0xff) < 0x5e)) {
    return (uVar5 - 0xf8) * 0x5e + uVar7 + 0xe193;
  }
  uVar7 = (uint)(bVar1 >> 7);
  uVar8 = uVar5 + 0x5f & 0xff;
  if ((uVar8 < 7) && ((uVar9 & 0xff) < 0x61)) {
    return ((uVar5 - 0xa1) * 0x60 + uVar9 + 0xe4c6) - uVar7;
  }
  iVar4 = ((uVar5 - 0x81) * 0xbe + uVar9) - uVar7;
  if (uVar8 < 7) {
    iVar4 = iVar4 + (uVar5 - 0xa0) * -0x60;
    if (5 < uVar3) goto LAB_415bdf44;
LAB_415bdf58:
    iVar6 = uVar5 - 0xaa;
  }
  else {
    if (0xa7 < uVar5) {
      iVar4 = iVar4 + -0x2a0;
    }
    if (uVar3 < 6) goto LAB_415bdf58;
    if (0xaf < uVar5) {
      iVar4 = iVar4 + -0x234;
    }
LAB_415bdf44:
    if (uVar5 < 0xf8) goto LAB_415bdf60;
    iVar6 = uVar5 - 0xf8;
  }
  iVar4 = iVar4 + iVar6 * -0x5e;
LAB_415bdf60:
  return (uint)*(ushort *)(&DAT_416918e6 + iVar4 * 2);
}
