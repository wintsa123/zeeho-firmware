// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00052004，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000490f8
// 地址：0x490f8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000490f8(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined2 uVar8;

  iVar3 = FUN_00052004(param_2,1,param_3,param_4,param_4);
  if (iVar3 != 0) {
    uVar6 = (uint)*(byte *)(iVar3 + 0x178);
    uVar5 = uVar6;
    if (0xb < uVar6) {
      uVar5 = 0xc;
    }
    if (uVar6 != 0) {
      pbVar4 = (byte *)(param_3 + -1);
      iVar3 = param_3;
      do {
        pbVar1 = pbVar4 + 1;
        uVar8 = 0;
        uVar6 = *pbVar1 - 1;
        if (0xf < uVar6) {
          *pbVar1 = 1;
        }
        if (uVar6 < 0x10) {
          sVar2 = *(short *)(uVar6 * 4 + param_3 * -0x3f + (int)pbVar4 * 0x40 + 0x4c);
          *pbVar1 = 1;
          if (sVar2 < 1) {
            uVar8 = (undefined2)(sVar2 * 0x7d71 >> 0xf);
          }
          else {
            uVar8 = (undefined2)(sVar2 * 0x7333 >> 0xf);
          }
        }
        uVar7 = *(undefined4 *)(param_1 + 4);
        *(undefined2 *)(iVar3 + 0xc) = uVar8;
        *(short *)(iVar3 + 0xe) = (short)uVar7 + -1;
        pbVar4 = pbVar1;
        iVar3 = iVar3 + 0x40;
      } while (pbVar1 != (byte *)(param_3 + -1) + uVar5);
    }
  }
  return 0;
}
