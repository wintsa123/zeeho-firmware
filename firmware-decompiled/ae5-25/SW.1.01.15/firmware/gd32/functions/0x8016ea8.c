// 功能：功能未能确认；校验诊断请求长度，组合数据项标识，查表并经回调处理后交给响应完成例程。涉及地址 0x20000928，间接目标 iVar6 + 0x20 待核。
// 名称：FUN_08016ea8
// 地址：0x8016ea8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08016ea8(int *param_1,int *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined4 *puVar8;
  short sVar9;
  short sVar10;
  char local_1d;
  int local_1c;

  local_1c = 0;
  uVar3 = *(ushort *)(param_1 + 1);
  if (uVar3 < 3) {
    cVar4 = '\x13';
    goto LAB_08016eba;
  }
  uVar1 = *(undefined1 *)(*param_1 + 1);
  uVar2 = *(undefined1 *)(*param_1 + 2);
  iVar5 = FUN_080162e0(CONCAT11(uVar1,uVar2),&local_1c);
  iVar6 = local_1c;
  if (iVar5 == 0) {
    if (*(ushort *)(param_1 + 1) < 3) {
      cVar4 = '\x13';
    }
    else {
      cVar4 = '1';
    }
    goto LAB_08016eba;
  }
  local_1d = '\0';
  puVar8 = *(undefined4 **)(*(int *)(local_1c + 4) + 8);
  if ((puVar8 == (undefined4 *)0x0) || (*(int *)(local_1c + 0x20) == 0)) {
    local_1d = '1';
  }
  else {
    iVar5 = FUN_080164e8(*puVar8);
    if (iVar5 == 0) {
      local_1d = '\x7f';
    }
    else {
      iVar5 = FUN_0801652c(*(undefined4 *)(*(int *)(*(int *)(iVar6 + 4) + 8) + 4));
      if (iVar5 == 0) {
        local_1d = '3';
      }
      else {
        sVar9 = uVar3 - 3;
        if (*(char *)(*(int *)(iVar6 + 4) + 1) == '\0') {
          pcVar7 = *(code **)(iVar6 + 0x1c);
          sVar10 = sVar9;
          if (pcVar7 == (code *)0x0) {
            iVar6 = (**(code **)(iVar6 + 0x20))(*param_1 + 3,sVar9,0,&local_1d);
LAB_08016ff6:
            if (iVar6 == 0) {
              if (local_1d == 'x') {
                DAT_20000928 = 1;
                _DAT_2000092c = param_1;
                _DAT_20000930 = param_2;
                return;
              }
            }
            else {
              if (local_1d == '\0') goto LAB_08016f74;
              if (local_1d == 'x') {
                DAT_20000928 = 1;
                _DAT_2000092c = param_1;
                _DAT_20000930 = param_2;
                return;
              }
              if (iVar6 == 10) {
                DAT_20000928 = 1;
                _DAT_2000092c = param_1;
                _DAT_20000930 = param_2;
                return;
              }
            }
            cVar4 = local_1d;
            if (local_1d == '\0') {
              *(undefined2 *)(param_2 + 1) = 3;
              *(undefined1 *)(*param_2 + 1) = uVar1;
              *(undefined1 *)(*param_2 + 2) = uVar2;
            }
            goto LAB_08016eba;
          }
LAB_08016fd2:
          iVar5 = (*pcVar7)(&local_1d);
          if (iVar5 == 0) {
            if (*(char *)(*(int *)(iVar6 + 4) + 1) == '\0') {
              iVar6 = (**(code **)(iVar6 + 0x20))(*param_1 + 3,sVar10,0,&local_1d);
            }
            else {
              iVar6 = (**(code **)(iVar6 + 0x20))(*param_1 + 3,0,&local_1d);
            }
            goto LAB_08016ff6;
          }
LAB_08016f74:
          local_1d = '\"';
        }
        else {
          sVar10 = *(short *)(iVar6 + 0xc);
          if (sVar9 == sVar10) {
            pcVar7 = *(code **)(iVar6 + 0x1c);
            if (pcVar7 != (code *)0x0) goto LAB_08016fd2;
            iVar6 = (**(code **)(iVar6 + 0x20))(*param_1 + 3,0,&local_1d);
            goto LAB_08016ff6;
          }
          local_1d = '\x13';
        }
      }
    }
  }
  cVar4 = local_1d;
LAB_08016eba:
  DAT_20000928 = 0;
  FUN_08015578(cVar4);
  return;
}
