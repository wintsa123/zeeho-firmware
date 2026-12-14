// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffc、0x1010101。
// 名称：FUN_0008b6e8
// 地址：0x8b6e8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008b6e8(byte *param_1,byte param_2,uint param_3)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;

  if (param_3 != 0) {
    *param_1 = param_2;
    param_1[param_3 - 1] = param_2;
    if (2 < param_3) {
      param_1[1] = param_2;
      param_1[2] = param_2;
      param_1[param_3 - 2] = param_2;
      param_1[param_3 - 3] = param_2;
      if (6 < param_3) {
        param_1[3] = param_2;
        param_1[param_3 - 4] = param_2;
        if (8 < param_3) {
          uVar6 = -(int)param_1 & 3;
          uVar3 = param_3 - uVar6 & 0xfffffffc;
          pbVar5 = param_1 + uVar6;
          iVar2 = (uint)param_2 * 0x1010101;
          *(int *)(param_1 + uVar6) = iVar2;
          *(int *)(pbVar5 + (uVar3 - 4)) = iVar2;
          if (8 < uVar3) {
            *(ulonglong *)(pbVar5 + 4) = CONCAT44(iVar2,iVar2);
            *(ulonglong *)(pbVar5 + (uVar3 - 0xc)) = CONCAT44(iVar2,iVar2);
            if (0x18 < uVar3) {
              uVar1 = CONCAT44(iVar2,iVar2);
              uVar4 = (uVar3 - 0x18) - ((uint)pbVar5 & 4);
              *(undefined8 *)(pbVar5 + 0xc) = uVar1;
              *(undefined8 *)(pbVar5 + 0x14) = uVar1;
              *(undefined8 *)(pbVar5 + (uVar3 - 0x1c)) = uVar1;
              *(undefined8 *)(pbVar5 + (uVar3 - 0x14)) = uVar1;
              if (0x1f < uVar4) {
                uVar3 = 0;
                pbVar5 = param_1 + ((uint)pbVar5 & 4) + uVar6 + 0x38;
                do {
                  uVar3 = uVar3 + 1;
                  *(int *)(pbVar5 + -0x20) = iVar2;
                  *(int *)(pbVar5 + -0x1c) = iVar2;
                  *(int *)(pbVar5 + -0x18) = iVar2;
                  *(int *)(pbVar5 + -0x14) = iVar2;
                  *(int *)(pbVar5 + -0x10) = iVar2;
                  *(int *)(pbVar5 + -0xc) = iVar2;
                  *(int *)(pbVar5 + -8) = iVar2;
                  *(int *)(pbVar5 + -4) = iVar2;
                  pbVar5 = pbVar5 + 0x20;
                } while (uVar3 < (uVar4 - 0x20 >> 5) + 1);
              }
            }
          }
          return;
        }
      }
    }
  }
  return;
}
