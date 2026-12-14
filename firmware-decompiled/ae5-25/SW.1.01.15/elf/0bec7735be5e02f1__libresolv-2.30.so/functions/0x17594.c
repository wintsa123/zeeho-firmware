// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017548、strchr、coprocessor_movefromRt，使用字符串 " "\\"，并访问全局量 DAT_0001aa5c，根据条件分支处理。
// 名称：FUN_00017594
// 地址：0x17594
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00017594(byte *param_1,byte *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar7 = *param_3;
  uVar8 = *param_4;
  iVar1 = FUN_00017548(&DAT_0001aa5c,1);
  if (-1 < iVar1) {
    if ((param_1 < param_2) && (uVar3 = (uint)*param_1, param_1 + uVar3 + 1 <= param_2)) {
      pbVar9 = param_1 + 1;
      if (uVar3 != 0) {
        pbVar5 = pbVar9;
        do {
          pcVar2 = strchr("\n\"\\",(uint)*pbVar5);
          pbVar6 = pbVar5 + 1;
          if (((pcVar2 != (char *)0x0) &&
              (iVar1 = FUN_00017548(&DAT_0001ad80,1,param_3,param_4), iVar1 < 0)) ||
             (iVar1 = FUN_00017548(pbVar5,1,param_3,param_4), iVar1 < 0)) goto LAB_00017622;
          pbVar5 = pbVar6;
        } while (pbVar6 != pbVar9 + uVar3);
        pbVar9 = pbVar6;
      }
    }
    else {
      pbVar9 = param_1;
    }
    iVar1 = FUN_00017548(&DAT_0001aa5c,1,param_3,param_4);
    if (-1 < iVar1) {
      return (int)pbVar9 - (int)param_1;
    }
  }
LAB_00017622:
  puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar4 = 0x1c;
  *param_3 = uVar7;
  *param_4 = uVar8;
  return -1;
}
