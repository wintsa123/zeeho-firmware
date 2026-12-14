// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000e324e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000e31e0
// 地址：0xe31e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000e31e0(uint *param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;

  if (param_2 < 0) {
    param_1 = (uint *)0x0;
  }
  if (0 < param_3) {
    puVar10 = (uint *)(param_4 + -4);
    uVar3 = 0x20;
    uVar6 = 0;
    uVar9 = 0xffffffff;
    do {
      puVar10 = puVar10 + 1;
      uVar8 = *puVar10;
      uVar9 = ~uVar9;
      param_3 = param_3 - uVar8;
      if ((int)uVar8 < 0x11) {
        if (uVar8 != 0) goto LAB_000e324e;
      }
      else {
        uVar7 = uVar9 & 0xffff;
        puVar1 = param_1;
        uVar2 = uVar8;
        do {
          uVar5 = uVar7 >> (0x10 - uVar3 & 0xff) | uVar6 << (uVar3 & 0xff);
          uVar2 = uVar2 - 0x10;
          if ((int)uVar3 < 0x11) {
            uVar3 = uVar3 + 0x10;
            param_1 = puVar1 + 1;
            *puVar1 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                      uVar5 >> 0x18;
            uVar6 = uVar7;
          }
          else {
            uVar3 = uVar3 - 0x10;
            param_1 = puVar1;
            uVar6 = uVar7 | uVar6 << 0x10;
          }
          puVar1 = param_1;
        } while (0x10 < (int)uVar2);
        uVar8 = (uVar8 - 0x10) - (uVar8 - 0x11 & 0xfffffff0);
LAB_000e324e:
        uVar2 = (1 << (uVar8 & 0xff)) - 1U & uVar9;
        if ((int)uVar8 < (int)uVar3) {
          uVar3 = uVar3 - uVar8;
          uVar6 = uVar6 << (uVar8 & 0xff) | uVar2;
        }
        else {
          uVar6 = uVar2 >> (uVar8 - uVar3 & 0xff) | uVar6 << (uVar3 & 0xff);
          uVar3 = uVar3 + (0x20 - uVar8);
          *param_1 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                     uVar6 >> 0x18;
          param_1 = param_1 + 1;
          uVar6 = uVar2;
        }
      }
    } while (0 < param_3);
    if ((int)uVar3 < 0x20) {
      iVar4 = uVar6 << (uVar3 & 0xff);
      puVar10 = param_1;
      do {
        puVar1 = (uint *)((int)puVar10 + 1);
        *(char *)puVar10 = (char)((uint)iVar4 >> 0x18);
        iVar4 = iVar4 << 8;
        puVar10 = puVar1;
      } while ((uint *)((int)param_1 + (0x1f - uVar3 >> 3) + 1) != puVar1);
    }
  }
  return;
}
