// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xe44、0xe3c、0xe4c，返回处理结果。
// 名称：FUN_0038469c
// 地址：0x38469c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0038469c(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  uVar3 = *(uint *)(param_1 + 0xe44);
  iVar8 = *(int *)(param_1 + 0xe3c);
  uVar7 = *(uint *)(param_1 + 0xe4c);
  uVar5 = *(uint *)(iVar8 + (uVar3 >> 3));
  uVar4 = uVar3 + 2;
  if (uVar7 <= uVar3 + 2) {
    uVar4 = uVar7;
  }
  *(uint *)(param_1 + 0xe44) = uVar4;
  uVar3 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
           uVar5 >> 0x18) << (uVar3 & 7)) >> 0x1e;
  if (uVar3 == 2) {
    uVar5 = *(uint *)(iVar8 + (uVar4 >> 3));
    uVar3 = uVar4 + 2;
    if (uVar7 <= uVar4 + 2) {
      uVar3 = uVar7;
    }
    *(uint *)(param_1 + 0xe44) = uVar3;
    return (((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << (uVar4 & 7)) >> 0x1e) + 2;
  }
  if (uVar3 == 3) {
    uVar3 = uVar4 >> 3;
    uVar2 = uVar4 & 7;
    uVar5 = uVar4;
    if ((int)uVar4 < (int)uVar7) {
      uVar5 = uVar4 + 1;
    }
    bVar1 = *(byte *)(iVar8 + uVar3);
    if ((int)uVar4 < (int)uVar7) {
      uVar3 = uVar5 >> 3;
    }
    *(uint *)(param_1 + 0xe44) = uVar5;
    iVar6 = (uint)bVar1 << uVar2;
    uVar3 = *(uint *)(iVar8 + uVar3);
    if ((int)uVar4 < (int)uVar7) {
      uVar2 = uVar5 & 7;
    }
    iVar8 = ((iVar6 << 0x18) >> 0x1f) * -4;
    iVar6 = iVar8 + 2;
    uVar5 = uVar5 + iVar6;
    uVar3 = (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18) << uVar2) >> (0x20U - iVar6 & 0xff)) + iVar8 + 6;
    if (uVar7 <= uVar5) {
      uVar5 = uVar7;
    }
    *(uint *)(param_1 + 0xe44) = uVar5;
  }
  return uVar3;
}
