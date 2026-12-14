// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e6998、FUN_000e3af4、FUN_000de524、FUN_000e6d48、FUN_000e0fd4，使用字符串 "==%d=="，并访问全局量 LAB_000e6d96，根据条件分支处理。
// 名称：FUN_000e6d64
// 地址：0xe6d64
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e6d64(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;

  bVar1 = false;
  iVar8 = 400;
  iVar5 = param_2;
LAB_000e6d96:
  if (param_1 == 0) {
    iVar3 = 0;
    iVar4 = iVar5;
    iVar6 = iVar8;
LAB_000e6e3e:
    iVar4 = FUN_000e6998(iVar4,iVar6,param_3,param_4);
    iVar3 = iVar3 + iVar4;
    if (iVar3 < iVar8) goto LAB_000e6e02;
    if (bVar1) goto LAB_000e6dfc;
  }
  else {
    uVar2 = FUN_000e3af4();
    iVar3 = FUN_000de524();
    if (iVar3 == 0) {
      bVar7 = 0;
    }
    else {
      bVar7 = DAT_001899c4 & 1;
    }
    if (bVar7 == 0) {
      iVar3 = 0;
      iVar4 = iVar5;
      iVar6 = iVar8;
LAB_000e6dc2:
      iVar4 = FUN_000e6d48(iVar4,iVar6,"==%d==",uVar2);
      iVar3 = iVar3 + iVar4;
      if (iVar3 < iVar8) {
        iVar4 = iVar5 + iVar3;
        iVar6 = iVar8 - iVar3;
        goto LAB_000e6e3e;
      }
      if (bVar1) goto LAB_000e6de0;
    }
    else {
      iVar3 = FUN_000e6d48(iVar5,iVar8,&DAT_00112d18,iVar3);
      if (iVar3 < iVar8) {
        iVar4 = iVar5 + iVar3;
        iVar6 = iVar8 - iVar3;
        goto LAB_000e6dc2;
      }
      if (bVar1) {
        if (0x3fff < iVar3) goto LAB_000e6eae;
        iVar4 = FUN_000e6d48(iVar5 + iVar3,iVar8 - iVar3,"==%d==",uVar2);
        iVar3 = iVar3 + iVar4;
        if (iVar3 < iVar8) goto LAB_000e6de6;
LAB_000e6de0:
        if (0x3fff < iVar3) {
LAB_000e6eae:
          FUN_000e0fd4("Buffer in Report is too short!\n");
                    /* WARNING: Subroutine does not return */
          FUN_000ed68c();
        }
LAB_000e6de6:
        iVar4 = FUN_000e6998(iVar5 + iVar3,iVar8 - iVar3,param_3,param_4);
        iVar3 = iVar3 + iVar4;
        if (iVar8 <= iVar3) {
LAB_000e6dfc:
          if (0x3fff < iVar3) goto LAB_000e6eae;
        }
LAB_000e6e02:
        FUN_000e0fd4(iVar5);
        FUN_000de1e8(iVar5);
        OnPrint(iVar5);
        if (DAT_00189ad4 != (code *)0x0) {
          (*DAT_00189ad4)(iVar5);
        }
        FUN_000e5300(iVar5);
        if (iVar5 != param_2) {
          FUN_000e5414(iVar5,iVar8);
        }
        return;
      }
    }
  }
  bVar1 = true;
  iVar8 = 0x4000;
  iVar5 = FUN_000e538c(0x4000,"Report",0);
  goto LAB_000e6d96;
}
