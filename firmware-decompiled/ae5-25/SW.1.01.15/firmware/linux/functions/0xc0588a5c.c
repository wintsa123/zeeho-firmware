// 功能：写入 policy_show。
// 名称：write_policy_show
// 地址：0xc0588a5c
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

undefined4 write_policy_show(int param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  char cVar6;
  uint uVar7;

  cVar6 = s_WriteBack_c0769560[10];
  uVar5 = s_WriteBack_c0769560._8_2_;
  uVar4 = s_WriteBack_c0769560._4_4_;
  uVar3 = s_WriteThrough_c0769550._12_2_;
  uVar2 = s_WriteThrough_c0769550._8_4_;
  uVar1 = s_WriteThrough_c0769550._4_4_;
  uVar7 = *(uint *)(*(int *)(param_1 + 0x4c) + 0x20);
  if ((int)(uVar7 << 0x1f) < 0) {
    *(undefined4 *)param_3 = s_WriteThrough_c0769550._0_4_;
    *(undefined4 *)(param_3 + 4) = uVar1;
    *(undefined2 *)(param_3 + 0xc) = uVar3;
    *(undefined4 *)(param_3 + 8) = uVar2;
    return 0xd;
  }
  if ((uVar7 & 2) == 0) {
    return 0;
  }
  *(undefined4 *)param_3 = s_WriteBack_c0769560._0_4_;
  *(undefined4 *)(param_3 + 4) = uVar4;
  *(undefined2 *)(param_3 + 8) = uVar5;
  param_3[10] = cVar6;
  return 10;
}
