// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，操作全局量 LAB_001598d6、LAB_0015996e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00159890
// 地址：0x159890
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00159890(int param_1,char *param_2,ushort *param_3,uint param_4,byte param_5,char param_6)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;

  iVar2 = __stack_chk_guard;
  uVar7 = (uint)CONCAT11(param_2[1],param_2[2]);
  *param_3 = 0;
  if (param_1 != 1) {
    if (param_1 == 2) {
      uVar3 = 3;
      goto LAB_001598d6;
    }
    if (*param_2 != -0x80) {
      if (*param_2 == -0x7b) {
        uVar3 = 5;
      }
      else {
        uVar3 = 3;
      }
      goto LAB_001598d6;
    }
  }
  uVar3 = 7;
LAB_001598d6:
  if (uVar7 <= uVar3) {
LAB_0015996e:
    uVar3 = 0;
LAB_00159952:
    if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar3);
    }
    return;
  }
  uVar4 = 0;
  do {
    uVar5 = (uint)(byte)param_2[uVar3];
    pbVar8 = (byte *)(param_2 + uVar3);
    uVar6 = uVar5 & 0xc0;
    if (uVar6 == 0x40) {
LAB_00159932:
      uVar1 = CONCAT11(pbVar8[1],param_2[uVar3 + 2]);
      *param_3 = uVar1;
      if ((uVar1 == 0) || (uVar4 = uVar1 + uVar3, uVar7 < uVar4)) {
        uVar3 = 0;
        *param_3 = 0;
        goto LAB_00159952;
      }
LAB_00159948:
      uVar5 = (uint)*pbVar8;
      uVar4 = uVar4 & 0xffff;
    }
    else if (uVar6 < 0x41) {
      if ((param_2[uVar3] & 0xc0U) == 0) goto LAB_00159932;
    }
    else {
      if (uVar6 == 0x80) {
        uVar4 = uVar3 + 2;
        *param_3 = 1;
        goto LAB_00159948;
      }
      if (uVar6 == 0xc0) {
        *param_3 = 4;
        uVar5 = (uint)*pbVar8;
        uVar4 = uVar3 + 5 & 0xffff;
      }
    }
    if ((param_4 == uVar5) || (param_6 != '\0' && param_5 == uVar5)) goto LAB_00159952;
    *param_3 = 0;
    if (uVar7 <= uVar4) goto LAB_0015996e;
    uVar3 = uVar4;
  } while( true );
}
