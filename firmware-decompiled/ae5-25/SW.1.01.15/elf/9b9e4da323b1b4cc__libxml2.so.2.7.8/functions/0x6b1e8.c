// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlGetProp、FUN_0006a504、xmlNodeGetBase、xmlBuildURI、__xmlGenericError，使用字符串 "%s entry lacks \'%s\' "，并访问全局量 LAB_0006b250，根据条件分支处理。
// 名称：FUN_0006b1e8
// 地址：0x6b1e8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
FUN_0006b1e8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;

  if (param_4 == 0) {
    iVar2 = 0;
LAB_0006b250:
    bVar1 = true;
  }
  else {
    iVar2 = xmlGetProp(param_1,param_4);
    if (iVar2 != 0) goto LAB_0006b250;
    FUN_0006a504(0,param_1,0x672,"%s entry lacks \'%s\'\n",param_3,param_4,0);
    bVar1 = false;
  }
  iVar3 = xmlGetProp(param_1,param_5);
  if (iVar3 == 0) {
    FUN_0006a504(0,param_1,0x672,"%s entry lacks \'%s\'\n",param_3,param_5,0);
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    if (bVar1) {
      iVar4 = xmlNodeGetBase(*(undefined4 *)(param_1 + 0x20),param_1);
      iVar5 = xmlBuildURI(iVar3,iVar4);
      if (iVar5 == 0) {
        FUN_0006a504(0,param_1,0x673,"%s entry \'%s\' broken ?: %s\n",param_3,param_5,iVar3);
        uVar7 = 0;
      }
      else {
        if (1 < DAT_000d7244) {
          if (iVar2 == 0) {
            puVar6 = (undefined4 *)__xmlGenericError();
            pcVar8 = (code *)*puVar6;
            puVar6 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar8)(*puVar6,"Found %s: \'%s\'\n",param_3,iVar5);
          }
          else {
            puVar6 = (undefined4 *)__xmlGenericError();
            pcVar8 = (code *)*puVar6;
            puVar6 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar8)(*puVar6,"Found %s: \'%s\' \'%s\'\n",param_3,iVar2,iVar5);
          }
        }
        uVar7 = FUN_0006aca4(param_2,iVar2,iVar3,iVar5,param_6,param_7);
      }
      if (iVar2 != 0) {
        (*xmlFree)(iVar2);
      }
      (*xmlFree)(iVar3);
      if (iVar4 != 0) {
        (*xmlFree)(iVar4);
      }
      if (iVar5 == 0) {
        return uVar7;
      }
      (*xmlFree)(iVar5);
      return uVar7;
    }
    if (iVar2 == 0) goto LAB_0006b268;
  }
  (*xmlFree)(iVar2);
  if (iVar3 == 0) {
    return 0;
  }
LAB_0006b268:
  (*xmlFree)(iVar3);
  return 0;
}
