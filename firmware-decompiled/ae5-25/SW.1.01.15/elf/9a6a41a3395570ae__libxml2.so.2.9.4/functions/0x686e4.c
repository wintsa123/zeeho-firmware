// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathErr，操作全局量 LAB_00068758，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000686e4
// 地址：0x686e4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_000686e4(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  bool bVar5;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  pbVar3 = (byte *)*param_1;
  bVar1 = *pbVar3;
  if (-1 < (int)((uint)bVar1 << 0x18)) {
    *param_2 = 1;
    return (uint)*pbVar3;
  }
  if ((pbVar3[1] & 0xc0) != 0x80) {
LAB_00068758:
    *param_2 = 0;
    xmlXPathErr(param_1,0x14,param_2,pbVar3,param_4);
    return 0;
  }
  if ((bVar1 & 0xe0) == 0xe0) {
    if ((pbVar3[2] & 0xc0) != 0x80) goto LAB_00068758;
    if ((bVar1 & 0xf0) == 0xf0) {
      if (((bVar1 & 0xf8) != 0xf0) || ((pbVar3[3] & 0xc0) != 0x80)) goto LAB_00068758;
      *param_2 = 4;
      uVar4 = (pbVar3[2] & 0x3f) << 6 |
              (pbVar3[1] & 0x3f) << 0xc | (*pbVar3 & 7) << 0x12 | pbVar3[3] & 0x3f;
    }
    else {
      *param_2 = 3;
      uVar4 = pbVar3[2] & 0x3f | (pbVar3[1] & 0x3f) << 6 | (uint)(ushort)((ushort)*pbVar3 << 0xc);
    }
  }
  else {
    *param_2 = 2;
    uVar4 = pbVar3[1] & 0x3f | (*pbVar3 & 0x1f) << 6;
  }
  if (uVar4 < 0x100) {
    bVar5 = uVar4 < 0x20 && uVar4 != 0xd;
    if (uVar4 - 9 < 2) {
      bVar5 = false;
    }
  }
  else {
    uVar2 = uVar4 - 0x100;
    bVar5 = uVar2 == 0xd700;
    if (0xd6ff < uVar2) {
      bVar5 = uVar4 - 0xe000 == 0x1ffd;
    }
    if ((0xd6ff >= uVar2 || uVar4 - 0xe000 < 0x1ffd) || bVar5) {
      return uVar4;
    }
    bVar5 = 0xfffff < uVar4 - 0x10000;
  }
  if (bVar5 == false) {
    return uVar4;
  }
  xmlXPathErr(param_1,0x15,bVar5,uVar4,param_4);
  return 0;
}
