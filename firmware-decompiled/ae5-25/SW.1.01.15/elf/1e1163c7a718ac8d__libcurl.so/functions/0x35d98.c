// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_00035968、FUN_00035ae4、CARRY4、feof，使用字符串 "\r "，并访问全局量 LAB_00035e22，按多分支选择处理路径。
// 名称：FUN_00035d98
// 地址：0x35d98
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_00035d98(int param_1,int param_2,int param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  uVar5 = *(uint *)(param_1 + 0x40);
  iVar6 = *(int *)(param_1 + 0x44);
  if ((iVar6 == -1 && uVar5 == 0xffffffff) ||
     (iVar1 = *(int *)(param_1 + 0x54), bVar7 = *(uint *)(param_1 + 0x50) < uVar5,
     (int)((iVar1 - iVar6) - (uint)bVar7) < 0 !=
     (SBORROW4(iVar1,iVar6) != SBORROW4(iVar1 - iVar6,(uint)bVar7)))) {
    if (*(int *)(param_1 + 8) != 2) {
      if (*(int *)(param_1 + 8) != 4) goto LAB_00035e22;
      iVar6 = *(int *)(param_1 + 0x20);
      if (param_3 == 0) goto LAB_00035dc6;
      uVar5 = 0;
LAB_00035e00:
      do {
        iVar1 = *(int *)(iVar6 + 0x3c);
        switch(*(undefined4 *)(iVar6 + 0x38)) {
        case 0:
        case 4:
          *(undefined4 *)(iVar6 + 0x38) = 5;
          *(undefined4 *)(iVar6 + 0x40) = 2;
          *(undefined4 *)(iVar6 + 0x44) = 0;
          *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(iVar6 + 4);
          goto LAB_00035e00;
        default:
          goto switchD_00035e08_caseD_1;
        case 5:
          uVar3 = FUN_00035968(iVar6 + 0x40,param_2,param_3,&DAT_0005cbd8,4,&DAT_00061b48,0);
          if (uVar3 == 0) {
            *(undefined8 *)(iVar6 + 0x40) = 0;
            *(int *)(iVar6 + 0x3c) = iVar1;
            *(undefined4 *)(iVar6 + 0x38) = 6;
            goto LAB_00035e00;
          }
          break;
        case 6:
          if (iVar1 == 0) {
            uVar3 = FUN_00035968(iVar6 + 0x40,param_2,param_3,iVar6 + 0xc,0x28,&DAT_0005cbe0,4);
          }
          else {
            uVar3 = FUN_00035968(iVar6 + 0x40,param_2,param_3,iVar6 + 0xc,0x28,"\r\n",2);
          }
          if (uVar3 == 0) {
            *(undefined8 *)(iVar6 + 0x40) = 0;
            *(int *)(iVar6 + 0x3c) = iVar1;
            *(undefined4 *)(iVar6 + 0x38) = 7;
            goto LAB_00035e00;
          }
          break;
        case 7:
          if (iVar1 == 0) {
            *(undefined8 *)(iVar6 + 0x40) = 0;
            *(undefined4 *)(iVar6 + 0x3c) = 0;
            *(undefined4 *)(iVar6 + 0x38) = 8;
            goto LAB_00035e00;
          }
          uVar3 = FUN_00035ae4(iVar1,param_2,param_3,param_4);
          if (uVar3 < 0x10000002) {
            if (0xfffffff < uVar3) {
              if (uVar5 == 0) goto LAB_00035e46;
              goto switchD_00035e08_caseD_8;
            }
            if (uVar3 == 0) {
              uVar2 = *(undefined4 *)(iVar1 + 4);
              *(undefined8 *)(iVar6 + 0x40) = 0;
              *(undefined4 *)(iVar6 + 0x38) = 5;
              *(undefined4 *)(iVar6 + 0x3c) = uVar2;
              goto LAB_00035e00;
            }
          }
          else if (uVar3 + 2 < 2) {
            if (uVar5 == 0) {
              uVar5 = uVar3;
            }
            goto switchD_00035e08_caseD_8;
          }
          break;
        case 8:
          goto switchD_00035e08_caseD_8;
        }
        uVar5 = uVar5 + uVar3;
        param_2 = param_2 + uVar3;
        param_3 = param_3 - uVar3;
switchD_00035e08_caseD_1:
      } while (param_3 != 0);
switchD_00035e08_caseD_8:
      uVar3 = uVar5;
      if (uVar3 == 0xfffffffe) {
        return 0xfffffffe;
      }
      if ((uVar3 != 0xffffffff) && (uVar3 != 0)) {
LAB_00035e46:
        if (1 < uVar3 + 0xf0000000) {
          uVar5 = *(uint *)(param_1 + 0x50);
          *(uint *)(param_1 + 0x168) = uVar3;
          *(uint *)(param_1 + 0x50) = uVar5 + uVar3;
          *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + (uint)CARRY4(uVar5,uVar3);
          return uVar3;
        }
      }
      goto LAB_00035dc8;
    }
    if ((*(FILE **)(param_1 + 0x24) == (FILE *)0x0) ||
       (iVar6 = feof(*(FILE **)(param_1 + 0x24)), iVar6 == 0)) {
LAB_00035e22:
      pcVar4 = *(code **)(param_1 + 0x14);
      if (pcVar4 != (code *)0x0) {
        if (-1 < *(int *)(param_1 + 0xc) << 0x1d) {
          if (*param_4 != '\0') {
            return 0xfffffffe;
          }
          *param_4 = '\x01';
        }
        uVar5 = (*pcVar4)(param_2,1,param_3,*(undefined4 *)(param_1 + 0x20));
        goto switchD_00035e08_caseD_8;
      }
    }
  }
LAB_00035dc6:
  uVar3 = 0;
LAB_00035dc8:
  *(uint *)(param_1 + 0x168) = uVar3;
  return uVar3;
}
