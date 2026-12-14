// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054af4，操作全局量 LAB_00056932、LAB_0005697c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0005689c
// 地址：0x5689c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0005689c(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  char cVar13;

  if (param_1 != 0 || param_2 == 0) {
    uVar2 = 0;
    iVar5 = param_4;
    do {
      switch(param_1) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
        iVar4 = param_1;
        break;
      case 7:
      case 0xc:
      case 0xe:
        iVar4 = 8;
        break;
      default:
        goto switchD_000568be_caseD_8;
      case 0xb:
        iVar4 = 7;
        break;
      case 0xd:
        iVar4 = 0x18;
      }
      if (iVar4 <= (int)uVar2) {
        return;
      }
      if (uVar2 < 3) {
        *param_3 = 1;
        *(char *)(param_4 + uVar2) = (char)uVar2;
      }
      else {
        FUN_00054af4(param_3,param_4 + uVar2,param_1,uVar2,iVar5);
      }
      uVar2 = uVar2 + 1;
      param_3 = param_3 + 1;
    } while( true );
  }
  if (*(char *)(param_2 + 0x1cd) != '\0') {
    uVar12 = 0;
    uVar2 = 0;
    iVar5 = 0;
    do {
      uVar10 = (uint)*(byte *)(param_2 + 3);
      if (uVar10 != 0) {
        cVar13 = '\0';
        iVar4 = iVar5;
        pbVar7 = (byte *)(param_2 + 0x2f);
        do {
          while (pbVar1 = pbVar7 + 1, iVar5 = iVar4, *pbVar1 != uVar2) {
LAB_00056932:
            pbVar3 = pbVar7 + (-0x2e - param_2);
            iVar4 = iVar5;
            pbVar7 = pbVar1;
            if ((int)uVar10 <= (int)pbVar3) goto LAB_0005697c;
          }
          param_3[iVar4] = uVar12 | 1;
          *(char *)(param_4 + iVar4) = cVar13;
          cVar11 = cVar13 + '\x01';
          iVar5 = iVar4 + 1;
          cVar13 = cVar13 + '\x02';
          iVar6 = iVar4 + 2;
          if (pbVar7[-0x1f] == 0) {
            uVar10 = (uint)*(byte *)(param_2 + 3);
            cVar13 = cVar11;
            goto LAB_00056932;
          }
          param_3[iVar4 + 1] = uVar12 | 1;
          *(char *)(param_4 + iVar5) = cVar11;
          pbVar3 = pbVar7 + (-0x2e - param_2);
          uVar10 = (uint)*(byte *)(param_2 + 3);
          iVar4 = iVar6;
          iVar5 = iVar6;
          pbVar7 = pbVar1;
        } while ((int)pbVar3 < (int)uVar10);
      }
LAB_0005697c:
      uVar10 = (uint)*(byte *)(param_2 + 4);
      if (uVar10 != 0) {
        cVar13 = '\0';
        iVar4 = iVar5;
        pbVar7 = (byte *)(param_2 + 0x5f);
        do {
          while (pbVar1 = pbVar7 + 1, iVar5 = iVar4, *pbVar1 != uVar2) {
LAB_0005699a:
            pbVar3 = pbVar7 + (-0x5e - param_2);
            iVar4 = iVar5;
            pbVar7 = pbVar1;
            if ((int)uVar10 <= (int)pbVar3) goto LAB_000569e4;
          }
          param_3[iVar4] = uVar12 | 2;
          *(char *)(param_4 + iVar4) = cVar13;
          cVar11 = cVar13 + '\x01';
          iVar5 = iVar4 + 1;
          cVar13 = cVar13 + '\x02';
          iVar6 = iVar4 + 2;
          if (pbVar7[-0x1f] == 0) {
            uVar10 = (uint)*(byte *)(param_2 + 4);
            cVar13 = cVar11;
            goto LAB_0005699a;
          }
          param_3[iVar4 + 1] = uVar12 | 2;
          *(char *)(param_4 + iVar5) = cVar11;
          pbVar3 = pbVar7 + (-0x5e - param_2);
          uVar10 = (uint)*(byte *)(param_2 + 4);
          iVar4 = iVar6;
          iVar5 = iVar6;
          pbVar7 = pbVar1;
        } while ((int)pbVar3 < (int)uVar10);
      }
LAB_000569e4:
      uVar10 = (uint)*(byte *)(param_2 + 5);
      if (uVar10 != 0) {
        cVar13 = '\0';
        iVar4 = iVar5;
        pbVar7 = (byte *)(param_2 + 0x8f);
        do {
          while (pbVar1 = pbVar7 + 1, iVar5 = iVar4, *pbVar1 != uVar2) {
LAB_00056a02:
            pbVar3 = pbVar7 + (-0x8e - param_2);
            iVar4 = iVar5;
            pbVar7 = pbVar1;
            if ((int)uVar10 <= (int)pbVar3) goto LAB_00056a4c;
          }
          param_3[iVar4] = uVar12 | 3;
          *(char *)(param_4 + iVar4) = cVar13;
          cVar11 = cVar13 + '\x01';
          iVar5 = iVar4 + 1;
          cVar13 = cVar13 + '\x02';
          iVar6 = iVar4 + 2;
          if (pbVar7[-0x1f] == 0) {
            uVar10 = (uint)*(byte *)(param_2 + 5);
            cVar13 = cVar11;
            goto LAB_00056a02;
          }
          param_3[iVar4 + 1] = uVar12 | 3;
          *(char *)(param_4 + iVar5) = cVar11;
          pbVar3 = pbVar7 + (-0x8e - param_2);
          uVar10 = (uint)*(byte *)(param_2 + 5);
          iVar4 = iVar6;
          iVar5 = iVar6;
          pbVar7 = pbVar1;
        } while ((int)pbVar3 < (int)uVar10);
      }
LAB_00056a4c:
      if (uVar2 == 0) {
        if (*(char *)(param_2 + 6) != '\0') {
          puVar8 = (undefined1 *)(iVar5 + -1 + param_4);
          iVar6 = iVar5 + 1;
          iVar4 = 0;
          puVar9 = param_3 + iVar5;
          do {
            *puVar9 = 4;
            puVar8 = puVar8 + 1;
            *puVar8 = (char)iVar4;
            iVar5 = iVar6 + iVar4;
            iVar4 = iVar4 + 1;
            puVar9 = puVar9 + 1;
          } while (iVar4 < (int)(uint)*(byte *)(param_2 + 6));
        }
      }
      else if (uVar2 == 2) {
        return;
      }
      uVar2 = uVar2 + 1;
      uVar12 = uVar12 + 0x10;
    } while( true );
  }
switchD_000568be_caseD_8:
  return;
}
