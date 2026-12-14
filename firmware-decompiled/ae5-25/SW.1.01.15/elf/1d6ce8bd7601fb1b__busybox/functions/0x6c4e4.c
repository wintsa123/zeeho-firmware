// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006c478、FUN_0008a950、thunk_FUN_0008f50c、FUN_0008603c，使用字符串 "%s %6lu %6lu %-*s %-*s %-12s"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0006c4e4
// 地址：0x6c4e4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006c4e4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;

  puVar1 = DAT_000d9a80;
  uVar6 = *DAT_000d9a80;
  if (param_4 == 0) {
    uVar8 = uVar6 & 2;
  }
  else {
    uVar8 = uVar6 & 1;
  }
  if (uVar8 == 0) {
    return;
  }
  uVar2 = FUN_0006c478(param_1 + 4,*param_1,param_3,uVar6 & 4);
  uVar3 = FUN_0006c478(param_1 + 0xb,param_1[1],param_3,*puVar1 & 4);
  uVar8 = puVar1[0xd6];
  uVar10 = uVar2;
  uVar6 = uVar8;
  uVar11 = uVar3;
  FUN_0008a950("%s   %6lu %6lu %-*s %-*s %-12s",param_3,param_1[0x12],param_1[0x13],uVar8,uVar2,
               uVar8,uVar3,param_2);
  if (DAT_000d9a98 << 0x15 < 0) {
    uVar7 = param_1[0x14];
    uVar9 = uVar7 % 0xd3 + 2;
    for (piVar4 = (int *)DAT_000d9a80[uVar9]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      uVar9 = piVar4[1];
      if (uVar7 == uVar9) {
        puVar5 = (undefined1 *)(piVar4 + 2);
        goto LAB_0006c57a;
      }
    }
    puVar5 = &LAB_000a7d80_1;
LAB_0006c57a:
    FUN_0008a950("%.20s",puVar5,uVar7,uVar9,uVar8,uVar10,uVar6,uVar11,param_2);
  }
  thunk_FUN_0008f50c(10);
  FUN_0008603c(uVar2);
  FUN_0008603c(uVar3);
  return;
}
