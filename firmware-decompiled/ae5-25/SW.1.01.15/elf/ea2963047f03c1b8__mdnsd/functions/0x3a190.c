// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c、FUN_00030fde、FUN_00039f88、FUN_00036d94、FUN_0001bf40，使用字符串 "Removing"，并访问全局量 DAT_0007ace0，根据条件分支处理。
// 名称：FUN_0003a190
// 地址：0x3a190
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003a190(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;

  iVar5 = param_1 + 8;
  pcVar2 = "Removing";
  if (param_2 != 0) {
    pcVar2 = "Adding";
  }
  FUN_0003cd9c(0,"%s registration domain %##s",pcVar2,iVar5);
  piVar4 = (int *)DAT_0007ace0;
LAB_0003a1bc:
  if (piVar4 == (int *)0x0) {
    return;
  }
  if (((piVar4[0x21] == 0x38615) && (*(char *)((int)piVar4 + 0x5cf) != '\0')) &&
     ((*(uint *)(param_1 + 4) == 0 ||
      (((uint)piVar4[0xe] < 0x1f5 || (*(uint *)(param_1 + 4) == piVar4[0xe])))))) {
    piVar6 = piVar4 + 0x1b7;
    while (*piVar6 != 0) {
      iVar1 = FUN_00030fde(*piVar6 + 0x10,iVar5);
      piVar3 = (int *)*piVar6;
      if (iVar1 != 0) {
        if (param_2 != 0) {
          if (piVar3 != (int *)0x0) goto LAB_0003a20c;
          goto LAB_0003a204;
        }
        if (piVar3 == (int *)0x0) goto LAB_0003a216;
        piVar3 = (int *)DAT_00084e74;
        goto LAB_0003a230;
      }
      piVar6 = piVar3;
    }
    if (param_2 == 0) {
LAB_0003a216:
      FUN_0003cd9c(0,
                   "udsserver_default_reg_domain_changed domain %##s not found for service %#s type %s"
                   ,iVar5,(int)piVar4 + 0x9e,(int)piVar4 + 0xde);
    }
    else {
LAB_0003a204:
      FUN_00039f88(piVar4,iVar5);
    }
  }
  goto LAB_0003a20c;
LAB_0003a230:
  if (piVar3 == (int *)0x0) goto code_r0x0003a232;
  if ((((piVar3[1] == 0) || ((uint)piVar4[0xe] < 0x1f5)) || (piVar3[1] == piVar4[0xe])) &&
     (iVar1 = FUN_00030fde(iVar5,piVar3 + 2), iVar1 != 0)) goto LAB_0003a20c;
  piVar3 = (int *)*piVar3;
  goto LAB_0003a230;
code_r0x0003a232:
  piVar3 = (int *)*piVar6;
  *piVar6 = *piVar3;
  if (*(char *)((int)piVar3 + 0xd) != '\0') {
    FUN_00036d94(piVar3 + 0x44);
  }
  piVar3[1] = 0;
  iVar1 = FUN_0001bf40(&DAT_0007ad20,piVar3 + 0x44,0);
  if (iVar1 != 0) {
    FUN_0003cd9c(0,"udsserver_default_reg_domain_changed err %d",iVar1);
    FUN_00036b80(piVar3);
  }
LAB_0003a20c:
  piVar4 = (int *)*piVar4;
  goto LAB_0003a1bc;
}
