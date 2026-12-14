// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a0fc、FUN_0005551c、FUN_0004e4d0、FUN_00057e94、FUN_0004ea14，操作全局量 DAT_000d9b3c、DAT_000d9ac8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004f774
// 地址：0x4f774
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0004f774(int *param_1,int param_2,int param_3,uint param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 auStack_1a0 [396];

  uVar2 = DAT_000d9b3c;
  iVar3 = *DAT_000d9ac8;
  iVar5 = DAT_000d9ac8[1];
  iVar6 = DAT_000d9ac8[2];
  iVar7 = DAT_000d9ac8[3];
  iVar8 = DAT_000d9ac8[4];
  uVar9 = *(undefined4 *)(DAT_000d9a5c + 0x24);
  iVar4 = FUN_0008a0fc(auStack_1a0);
  if (iVar4 == 0) {
    *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
    *(undefined1 **)(DAT_000d9a5c + 0x24) = auStack_1a0;
    piVar1 = DAT_000d9ac8;
    *(undefined1 *)(DAT_000d9ac8 + 3) = 0;
    *param_1 = *param_1 + 1;
    DAT_000d9b3c = param_1[2];
    FUN_0005551c();
    *piVar1 = param_2 + -1;
    piVar1[4] = param_3 + 4;
    piVar1[1] = 1;
    piVar1[2] = -1;
    FUN_0004e4d0();
    FUN_00057e94(param_1[4],param_4 & 2);
    FUN_0004ea14(0);
  }
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  DAT_000d9b3c = uVar2;
  FUN_00095586(param_1);
  piVar1 = DAT_000d9ac8;
  FUN_0009553c(DAT_000d9ac8);
  *piVar1 = iVar3;
  piVar1[1] = iVar5;
  piVar1[2] = iVar6;
  piVar1[3] = iVar7;
  piVar1[4] = iVar8;
  *(undefined4 *)(DAT_000d9a5c + 0x24) = uVar9;
  FUN_0005551c();
  DAT_000d9b38 = DAT_000d9b38 & 0xfffffffb;
  return iVar4;
}
