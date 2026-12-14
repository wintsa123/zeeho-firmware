// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000948bc、FUN_000929a8、VectorShiftRight、__aeabi_uldivmod、_gfortran_generate_error，使用字符串 "Bad value during integer read"，并访问全局量 LAB_00093122，按多分支选择处理路径。
// 名称：FUN_00093054
// 地址：0x93054
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00093054(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  int local_58;
  int iStack_54;
  uint local_48;
  int local_30;
  char *local_2c [2];

  local_30 = *(int *)(param_2 + 0x10);
  local_2c[0] = (char *)FUN_000948bc(param_1,&local_30);
  if (local_2c[0] == (char *)0x0) {
    return;
  }
  if (local_30 != 0) {
    pcVar6 = local_2c[0];
    do {
      iVar2 = local_30;
      local_2c[0] = pcVar6 + 1;
      if (*pcVar6 != ' ') {
        local_2c[0] = pcVar6;
        switch(param_4) {
        case 1:
          local_48 = 0xff;
          break;
        case 2:
          local_48 = 0xffff;
          break;
        default:
                    /* WARNING: Subroutine does not return */
          FUN_000929a8();
        case 4:
          local_48 = 0xffffffff;
          break;
        case 8:
          local_48 = 0xff;
        }
        uVar12 = VectorShiftRight(CONCAT44(param_5,param_5),0x20);
        uVar13 = __aeabi_uldivmod(local_48,0,param_5,param_5 >> 0x1f);
        uVar4 = (uint)((ulonglong)uVar13 >> 0x20);
        if (*pcVar6 == '+') {
          bVar11 = false;
        }
        else {
          if (*pcVar6 != '-') {
            bVar11 = false;
            goto LAB_00093122;
          }
          bVar11 = true;
        }
        local_30 = iVar2 + -1;
        local_2c[0] = pcVar6 + 1;
        if (local_30 == 0) {
LAB_000930cc:
          uVar5 = 0x1392;
          pcVar6 = "Bad value during integer read";
LAB_000930d4:
          _gfortran_generate_error(param_1,uVar5,pcVar6);
          FUN_000950b8(param_1,1);
          return;
        }
LAB_00093122:
        uVar7 = 0;
        uVar9 = 0;
LAB_00093136:
        uVar3 = FUN_00092964(param_1 + 0xa8,local_2c);
        do {
          if (uVar3 == 0) {
            if (bVar11) {
              bVar11 = uVar7 != 0;
              uVar7 = -uVar7;
              uVar9 = -uVar9 - (uint)bVar11;
            }
            FUN_000929b8(param_3,param_4,uVar7,uVar9,param_4);
            return;
          }
          if (uVar3 == 0x20) {
            if (*(int *)(param_1 + 0xa8) == 0) goto LAB_00093136;
            if (*(int *)(param_1 + 0xa8) == 1) {
              uVar3 = 0x30;
            }
            else if (((param_5 == 8) || (param_5 == 0x10)) || (param_5 == 2)) goto LAB_000930cc;
          }
          else if (param_5 == 8) {
            if (7 < (uVar3 - 0x30 & 0xff)) goto LAB_000930cc;
          }
          else if (param_5 == 0x10) {
            if (uVar3 < 0x47) {
              if (uVar3 < 0x41) {
                if (9 < (uVar3 - 0x30 & 0xff)) goto LAB_000930cc;
              }
              else {
                uVar3 = uVar3 - 7 & 0xff;
              }
            }
            else {
              if (5 < (uVar3 - 0x61 & 0xff)) goto LAB_000930cc;
              uVar3 = uVar3 - 0x27 & 0xff;
            }
          }
          else if ((param_5 == 2) && (1 < (uVar3 - 0x30 & 0xff))) goto LAB_000930cc;
          bVar10 = uVar9 <= uVar4;
          if (uVar4 == uVar9) {
            bVar10 = uVar7 <= (uint)uVar13;
          }
          if (!bVar10) {
LAB_00093248:
            uVar5 = 0x1393;
            pcVar6 = "Value overflowed during integer read";
            goto LAB_000930d4;
          }
          local_58 = (int)uVar12;
          iStack_54 = (int)(uVar12 >> 0x20);
          uVar3 = uVar3 - 0x30 & 0xff;
          lVar1 = (uVar12 & 0xffffffff) * (ulonglong)uVar7;
          uVar8 = (uint)lVar1;
          uVar9 = (int)((ulonglong)lVar1 >> 0x20) + uVar7 * iStack_54 + local_58 * uVar9;
          bVar10 = uVar9 <= -(uint)(local_48 < uVar3);
          if (-(uint)(local_48 < uVar3) == uVar9) {
            bVar10 = uVar8 <= local_48 - uVar3;
          }
          if (!bVar10) goto LAB_00093248;
          uVar7 = uVar8 + uVar3;
          uVar9 = uVar9 + CARRY4(uVar8,uVar3);
          uVar3 = FUN_00092964(param_1 + 0xa8,local_2c);
        } while( true );
      }
      local_30 = local_30 + -1;
      pcVar6 = local_2c[0];
    } while (local_30 != 0);
  }
  FUN_000929b8(param_3,local_2c[0],0,0,param_4);
  return;
}
