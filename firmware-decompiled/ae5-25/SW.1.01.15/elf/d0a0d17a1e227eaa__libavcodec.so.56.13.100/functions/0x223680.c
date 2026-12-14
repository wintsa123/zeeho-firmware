// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_002236de，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00223680
// 地址：0x223680
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00223680(int *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  if (param_2 < 3) {
    uVar7 = param_1[2];
    iVar3 = *param_1;
    uVar4 = uVar7 + 1;
    bVar1 = *(byte *)(iVar3 + (uVar7 >> 3));
    param_1[2] = uVar4;
    uVar6 = ((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7;
    uVar5 = 1;
    uVar2 = uVar6;
    if (param_2 != 2) {
      uVar2 = 0;
    }
    if (uVar2 != 0) {
      uVar2 = uVar4 >> 3;
      uVar5 = uVar4 & 7;
      uVar4 = uVar7 + 2;
      bVar1 = *(byte *)(iVar3 + uVar2);
      param_1[2] = uVar4;
      uVar5 = ((uint)bVar1 << uVar5 & 0xff) >> 7 ^ 1;
    }
  }
  else {
    uVar5 = param_1[2];
    iVar3 = *param_1;
    uVar4 = uVar5 + 1;
    bVar1 = *(byte *)(iVar3 + (uVar5 >> 3));
    param_1[2] = uVar4;
    uVar6 = (uint)bVar1 << (uVar5 & 7);
    uVar2 = (uVar6 & 0xff) >> 7;
    if ((int)(uVar6 << 0x18) < 0) {
      uVar2 = uVar4 >> 3;
      uVar6 = uVar4 & 7;
      uVar4 = uVar5 + 2;
      bVar1 = *(byte *)(iVar3 + uVar2);
      param_1[2] = uVar4;
      if ((int)(((uint)bVar1 << uVar6) << 0x18) < 0) {
        uVar2 = uVar4 >> 3;
        uVar6 = uVar4 & 7;
        uVar4 = uVar5 + 3;
        bVar1 = *(byte *)(iVar3 + uVar2);
        param_1[2] = uVar4;
        if ((int)(((uint)bVar1 << uVar6) << 0x18) < 0) {
          uVar2 = uVar4 >> 3;
          uVar6 = uVar4 & 7;
          uVar4 = uVar5 + 4;
          bVar1 = *(byte *)(iVar3 + uVar2);
          param_1[2] = uVar4;
          if ((int)(((uint)bVar1 << uVar6) << 0x18) < 0) {
            uVar5 = 0;
            goto LAB_002236de;
          }
          uVar2 = 3;
        }
        else {
          uVar2 = 2;
        }
      }
      else {
        uVar2 = 1;
      }
    }
    uVar6 = uVar2 + 1 & 1;
    uVar5 = (uVar2 + 1 & 3) >> 1;
  }
  if (uVar6 == 0) {
    return uVar5;
  }
LAB_002236de:
  uVar2 = *(uint *)(iVar3 + (uVar4 >> 3));
  param_1[2] = uVar4 + 6;
  *param_3 = ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18) << (uVar4 & 7)) >> 0x1a;
  return uVar5;
}
