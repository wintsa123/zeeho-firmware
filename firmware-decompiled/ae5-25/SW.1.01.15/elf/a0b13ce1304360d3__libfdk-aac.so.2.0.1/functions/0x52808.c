// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0005283a、LAB_00052850，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00052808
// 地址：0x52808
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00052808(byte *param_1,uint *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;

  if (*param_1 == 0) {
    uVar5 = 0;
  }
  else {
    pbVar6 = param_1 + 4;
    uVar8 = 0;
    sVar4 = *(short *)(param_1 + 2);
    do {
      pbVar7 = pbVar6 + 2;
      sVar3 = *(short *)pbVar6;
      sVar1 = *(short *)(pbVar6 + 8);
      sVar2 = *(short *)(pbVar6 + 10);
      uVar9 = uVar8;
      if (sVar4 < sVar3) {
        if ((short)(sVar2 - sVar1) < 1) {
          if (sVar2 == sVar1) {
            uVar5 = 0;
            goto LAB_0005283a;
          }
          uVar9 = 1;
          uVar5 = 0xffffffff;
          goto LAB_00052850;
        }
        uVar5 = 1;
        if (uVar8 == 0xffffffff) {
          return 0xffffff9c;
        }
      }
      else {
        if ((short)(sVar2 - sVar1) < 1) {
          if (sVar2 != sVar1) {
            uVar9 = uVar8 | 1;
          }
          uVar5 = (uint)(sVar2 != sVar1);
LAB_0005283a:
          if (uVar9 == 0) {
            uVar5 = uVar9;
            goto LAB_0005283e;
          }
        }
        else {
          uVar5 = 0xffffffff;
        }
        uVar9 = -uVar5;
LAB_00052850:
        if (uVar8 == uVar9) {
          return 0xffffff9c;
        }
      }
LAB_0005283e:
      pbVar6 = pbVar7;
      uVar8 = uVar5;
      sVar4 = sVar3;
    } while (pbVar7 != param_1 + 4 + (uint)*param_1 * 2);
  }
  *param_2 = uVar5;
  return 0;
}
