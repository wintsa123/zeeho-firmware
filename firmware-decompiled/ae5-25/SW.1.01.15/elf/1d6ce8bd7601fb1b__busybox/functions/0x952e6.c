// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097514、FUN_00050b10、FUN_0008603c、FUN_000952ae、FUN_00094ed0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000952e6
// 地址：0x952e6
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000952e6(int *param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;

  if (((param_1[3] << 0x1e < 0) && (param_1[5] == 0)) && (iVar5 = *param_1, iVar5 != 0)) {
    pbVar6 = (byte *)(iVar5 + *(int *)(iVar5 + (param_2 + 0x3fffffff) * 4) +
                              (param_2 + 0xfU & 0xfffffff0) * 4);
    pbVar4 = pbVar6;
    while (bVar1 = *pbVar4, bVar1 != 0) {
      if (bVar1 == 0x5c) {
        if (pbVar4[1] == 0) break;
        pbVar4 = pbVar4 + 2;
      }
      else {
        if (((bVar1 == 0x2a) || ((bVar1 & 0xdf) == 0x5b)) || (bVar1 == 0x3f)) {
          uVar2 = FUN_00097514(pbVar6);
          param_1[1] = (int)pbVar6 - *param_1;
          uVar3 = FUN_00050b10(uVar2,param_1,param_2);
          FUN_0008603c(uVar2);
          return uVar3;
        }
        pbVar4 = pbVar4 + 1;
      }
    }
    iVar5 = FUN_000952ae(pbVar6);
    param_1[1] = iVar5 - *param_1;
  }
  uVar2 = FUN_00094ed0(param_1,param_2);
  return uVar2;
}
