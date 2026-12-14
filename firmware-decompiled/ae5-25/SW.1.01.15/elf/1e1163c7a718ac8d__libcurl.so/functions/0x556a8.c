// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cf0c、FUN_0001debc、FUN_00020dc4、FUN_00053c14、FUN_000554a8，使用字符串 "SSL connection timeout"，并访问全局量 LAB_000556ec，根据条件分支处理。
// 名称：FUN_000556a8
// 地址：0x556a8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000556a8(int param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r1;
  byte bVar6;
  int *piVar7;
  longlong lVar8;

  piVar7 = *(int **)(param_1 + 8);
  uVar2 = FUN_0001cf0c();
  if (*piVar7 == 2) {
    iVar3 = 0;
    *param_4 = 1;
  }
  else {
    iVar5 = piVar7[1];
    if (iVar5 != 0) goto LAB_000556ec;
    FUN_0001debc(param_2,0,1);
    if (extraout_r1 < 0) {
LAB_0005575a:
      FUN_00020dc4(param_2,"SSL connection timeout");
      return 0x1c;
    }
    iVar3 = FUN_00053c14(param_1,param_2);
    if (iVar3 == 0) {
      while( true ) {
        iVar5 = piVar7[1];
LAB_000556ec:
        if (2 < iVar5 - 1U) break;
        lVar8 = FUN_0001debc(param_2,0,1);
        if (lVar8 < 0) goto LAB_0005575a;
        if (param_3 != 0) {
          iVar3 = FUN_000554a8(param_1,param_2);
          if (iVar3 != 0) {
            return iVar3;
          }
          iVar5 = piVar7[1];
          if (iVar5 - 1U < 3) {
            return 0;
          }
          break;
        }
        iVar3 = piVar7[1];
        if (iVar3 - 2U < 2) {
          if (iVar3 == 3) {
            uVar4 = 0xffffffff;
            uVar1 = uVar2;
          }
          else {
            uVar4 = uVar2;
            uVar1 = 0xffffffff;
          }
          iVar3 = FUN_0003ff0c(uVar4,0xffffffff,uVar1,iVar3,lVar8);
          if (iVar3 < 0) {
            piVar7 = __errno_location();
            FUN_00020dc4(param_2,"select/poll on SSL socket, errno: %d",*piVar7);
            return 0x23;
          }
          if (iVar3 == 0) goto LAB_0005575a;
        }
        iVar3 = FUN_000554a8(param_1,param_2);
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      if (iVar5 == 4) {
        iVar5 = *(int *)(param_1 + 8);
        iVar3 = FUN_000571b4(param_1);
        bVar6 = *(byte *)(iVar3 + 0x41) & 3;
        if ((*(byte *)(iVar3 + 0x41) & 3) != 0) {
          bVar6 = 1;
        }
        iVar3 = FUN_00054824(param_1,param_2,bVar6);
        if (iVar3 != 0) {
          return iVar3;
        }
        *(undefined4 *)(iVar5 + 4) = 5;
        iVar5 = piVar7[1];
      }
      iVar3 = 0;
      if (iVar5 == 5) {
        *piVar7 = 2;
      }
      *param_4 = iVar5 == 5;
      piVar7[1] = 0;
    }
  }
  return iVar3;
}
