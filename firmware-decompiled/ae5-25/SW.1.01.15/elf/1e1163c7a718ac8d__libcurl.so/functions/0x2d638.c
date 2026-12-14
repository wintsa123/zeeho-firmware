// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e980、FUN_00023bac、FUN_00035f90、FUN_00023bd0、CARRY4，使用字符串 "Empty reply from server"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d638
// 地址：0x2d638
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002d638(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  *(byte *)(param_1 + 0x8a0) = *(byte *)(param_1 + 0x8a0) & 0xfd;
  *(byte *)(param_1 + 0x8b0) = *(byte *)(param_1 + 0x8b0) & 0xfd;
  iVar4 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x10c);
  FUN_0001e980();
  uVar2 = *(undefined4 *)(param_1 + 0x194);
  *(undefined4 *)(iVar4 + 0x1dc) = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)(iVar4 + 0x1e0) = uVar2;
  if (iVar3 != 0) {
    FUN_00023bac(iVar3 + 0x1b4);
    FUN_00035f90(iVar3 + 0x18);
    FUN_00023bd0(param_1 + 0x7c8);
    if (param_2 != 0) {
      return param_2;
    }
    if ((((param_3 == 0) && (-1 < *(char *)(iVar4 + 0x1b1))) && (*(char *)(param_1 + 0x672) == '\0')
        ) && (uVar1 = *(uint *)(param_1 + 0x90) + *(uint *)(param_1 + 0xa0),
             (int)(((*(int *)(param_1 + 0x94) + *(int *)(param_1 + 0xa4) +
                    (uint)CARRY4(*(uint *)(param_1 + 0x90),*(uint *)(param_1 + 0xa0))) -
                   *(int *)(param_1 + 0xac)) - (uint)(uVar1 < *(uint *)(param_1 + 0xa8))) <
             (int)(uint)(uVar1 == *(uint *)(param_1 + 0xa8)))) {
      FUN_00020dc4(param_1,"Empty reply from server");
      FUN_0001e740(iVar4,2);
      return 0x34;
    }
  }
  return 0;
}
