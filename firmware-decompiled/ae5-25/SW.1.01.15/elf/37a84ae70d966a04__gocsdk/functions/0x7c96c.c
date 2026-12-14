// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0007cacc、LAB_0007ca58，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007c96c
// 地址：0x7c96c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0007c96c(short *param_1,int param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  bool bVar7;

  uVar6 = 0;
  if ((param_3 & 0xffff0000) != 0) {
    uVar6 = 0x10;
  }
  uVar2 = param_3 >> uVar6;
  if ((uVar2 & 0xff00) != 0) {
    uVar6 = uVar6 + 8;
    uVar2 = param_3 >> uVar6;
  }
  if ((uVar2 & 0xf0) != 0) {
    uVar6 = uVar6 + 4;
    uVar2 = param_3 >> uVar6;
  }
  if ((uVar2 & 0xc) != 0) {
    uVar6 = uVar6 + 2;
    uVar2 = param_3 >> uVar6;
  }
  if ((uVar2 & 2) != 0) {
    uVar6 = uVar6 + 1;
    uVar2 = param_3 >> uVar6;
  }
  if ((uVar2 & 1) != 0) {
    uVar6 = uVar6 + 1;
  }
  if (param_2 == 0) {
    bVar7 = true;
    uVar1 = 0x10;
    uVar2 = 1;
LAB_0007cacc:
    uVar1 = uVar1 + 8;
    uVar4 = uVar2 << uVar1;
LAB_0007ca58:
    if ((uVar4 & 0xf8000000) == 0) {
      uVar1 = uVar1 + 4;
      uVar4 = uVar2 << (int)(short)uVar1;
    }
    if ((uVar4 & 0xe0000000) == 0) {
      uVar1 = uVar1 + 2;
      uVar4 = uVar2 << (int)(short)uVar1;
    }
    if ((uVar4 & 0xc0000000) == 0) {
      uVar1 = uVar1 + 1;
    }
    if (uVar6 < uVar1) {
      bVar7 = false;
    }
    sVar3 = 0;
    if (!bVar7) goto LAB_0007cab8;
  }
  else {
    uVar4 = 0xffff;
    do {
      uVar2 = (uint)*param_1;
      if ((int)uVar2 < 1) {
        uVar2 = (uint)-*param_1;
      }
      uVar5 = (int)(short)uVar4;
      if ((int)(short)uVar4 < (int)uVar2) {
        uVar5 = uVar2;
      }
      param_2 = param_2 + -1;
      uVar4 = uVar5 & 0xffff;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
    sVar3 = (short)uVar5;
    uVar2 = (int)sVar3 * (int)sVar3;
    if (uVar2 != 0) {
      bVar7 = uVar4 != 0;
      uVar1 = 0;
      if ((uVar2 & 0xffff8000) == 0) {
        uVar1 = 0x10;
      }
      uVar4 = uVar2 << uVar1;
      if ((uVar4 & 0xff800000) == 0) goto LAB_0007cacc;
      goto LAB_0007ca58;
    }
    uVar1 = 0;
    if (uVar4 == 0) {
      return (int)sVar3;
    }
  }
  sVar3 = uVar6 - uVar1;
LAB_0007cab8:
  return (int)sVar3;
}
