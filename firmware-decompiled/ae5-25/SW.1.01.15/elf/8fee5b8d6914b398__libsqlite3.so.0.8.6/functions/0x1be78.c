// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xf905d5d9、0x289c5ee0。
// 名称：FUN_0001be78
// 地址：0x1be78
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001be78(int *param_1,undefined1 *param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint local_38;
  int iStack_34;
  uint local_30;
  int local_2c;

  *param_2 = 0;
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,&local_38);
  if ((iVar1 == 0) && ((int)(uint)(local_38 < 0x10) <= iStack_34)) {
    iVar2 = (**(code **)(*param_1 + 8))
                      (param_1,&local_30,4,*(code **)(*param_1 + 8),local_38 - 0x10,
                       iStack_34 + -1 + (uint)(0xf < local_38));
    if (iVar2 != 0) {
      return iVar2;
    }
    pbVar6 = (byte *)(local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 |
                      (local_30 >> 0x10 & 0xff) << 8 | local_30 >> 0x18);
    if (local_30 != 0 && pbVar6 < param_3) {
      iVar2 = (**(code **)(*param_1 + 8))
                        (param_1,&local_30,4,*(code **)(*param_1 + 8),local_38 - 0xc,
                         iStack_34 + -1 + (uint)(0xb < local_38));
      uVar3 = local_30;
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*param_1 + 8))
                        (param_1,&local_30,8,*(code **)(*param_1 + 8),local_38 - 8,
                         iStack_34 + -1 + (uint)(7 < local_38));
      if (iVar2 != 0) {
        return iVar2;
      }
      if (((local_30 == 0xf905d5d9) && (local_2c == -0x289c5ee0)) &&
         (iVar1 = (**(code **)(*param_1 + 8))
                            (param_1,param_2,pbVar6,*(code **)(*param_1 + 8),
                             (int)(local_38 - 0x10) - (int)pbVar6,
                             (iStack_34 + -1 + (uint)(0xf < local_38)) -
                             (uint)((byte *)(local_38 - 0x10) < pbVar6)), iVar1 == 0)) {
        uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
        pbVar4 = param_2 + -1;
        do {
          pbVar5 = pbVar4 + (2 - (int)param_2);
          pbVar4 = pbVar4 + 1;
          uVar3 = uVar3 - *pbVar4;
        } while (pbVar5 < pbVar6);
        if (uVar3 == 0) {
          param_2 = param_2 + (int)pbVar6;
        }
        *param_2 = 0;
      }
    }
  }
  return iVar1;
}
