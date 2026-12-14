// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c6cc、FUN_0009d07a、CARRY4，使用字符串 "cp%*s %llu %llu %llu %llu %llu %llu %llu %llu"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0005bef0
// 地址：0x5bef0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0005bef0(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;

  iVar1 = DAT_000d9a80;
  iVar11 = DAT_000d9a80 + 0x130;
  iVar2 = FUN_0009c6cc(iVar11,0x1c0,param_1);
  iVar3 = 0;
  if (iVar2 != 0) {
    if (*(char *)(iVar1 + 0x130) == 'c') {
      iVar3 = FUN_0009d07a(iVar11,"cp%*s %llu %llu %llu %llu %llu %llu %llu %llu",param_2,
                           param_2 + 2,param_2 + 4,param_2 + 6,param_2 + 8,param_2 + 10,
                           param_2 + 0xc,param_2 + 0xe);
      if (3 < iVar3) {
        uVar12 = param_2[6];
        uVar4 = param_2[2] + *param_2;
        uVar13 = param_2[8];
        uVar5 = uVar4 + param_2[4];
        uVar6 = uVar5 + uVar12;
        uVar7 = uVar6 + uVar13;
        uVar8 = uVar7 + param_2[10];
        uVar9 = uVar8 + param_2[0xc];
        uVar10 = uVar9 + param_2[0xe];
        uVar4 = param_2[3] + param_2[1] + (uint)CARRY4(param_2[2],*param_2) + param_2[5] +
                (uint)CARRY4(uVar4,param_2[4]) + param_2[7] + (uint)CARRY4(uVar5,uVar12) +
                param_2[9] + (uint)CARRY4(uVar6,uVar13) + param_2[0xb] +
                (uint)CARRY4(uVar7,param_2[10]) + param_2[0xd] + (uint)CARRY4(uVar8,param_2[0xc]) +
                param_2[0xf] + (uint)CARRY4(uVar9,param_2[0xe]);
        param_2[0x10] = uVar10;
        param_2[0x11] = uVar4;
        param_2[0x12] = uVar10 - (uVar12 + uVar13);
        param_2[0x13] =
             (uVar4 - (param_2[7] + param_2[9] + (uint)CARRY4(uVar12,uVar13))) -
             (uint)(uVar10 < uVar12 + uVar13);
      }
    }
    else {
      iVar3 = 0;
    }
  }
  return iVar3;
}
