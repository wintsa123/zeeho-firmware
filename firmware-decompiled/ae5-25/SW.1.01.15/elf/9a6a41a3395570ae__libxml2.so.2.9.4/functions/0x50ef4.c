// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlBufAdd、xmlBufUse、xmlBufCreate、xmlCharEncOutput、__xmlIOErr，操作全局量 LAB_00050f8a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00050ef4
// 地址：0x50ef4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00050ef4(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;

  iVar6 = 0;
  do {
    iVar4 = param_2;
    if (15999 < param_2) {
      iVar4 = 16000;
    }
    if (param_1[3] == 0) {
      iVar1 = xmlBufAdd(param_1[4],param_3,iVar4,0,param_4);
      if (iVar1 != 0) {
        return -1;
      }
      iVar1 = xmlBufUse(param_1[4]);
    }
    else {
      if (param_1[5] == 0) {
        uVar7 = xmlBufCreate();
        param_1[5] = uVar7;
        iVar1 = xmlBufAdd(param_1[4],param_3,iVar4);
      }
      else {
        iVar1 = xmlBufAdd(param_1[4],param_3,iVar4,param_1[5],param_4);
      }
      if (iVar1 != 0) {
        return -1;
      }
      uVar2 = xmlBufUse(param_1[4]);
      if (uVar2 < 4000 && param_2 < 0x3e81) {
        return iVar6;
      }
      uVar2 = xmlCharEncOutput(param_1,0);
      if (((uint)(uVar2 != 0xfffffffd) & uVar2 >> 0x1f) != 0) {
        __xmlIOErr(8,0x608,0);
        param_1[7] = 0x608;
        return -1;
      }
      iVar1 = xmlBufUse(param_1[5]);
    }
    param_2 = param_2 - iVar4;
    param_3 = param_3 + iVar4;
    bVar8 = iVar1 == 3999;
    iVar4 = iVar1 + -3999;
    if (3999 >= iVar1) {
      bVar8 = param_2 == 0;
      iVar4 = param_2;
    }
    if (bVar8 || iVar4 < 0 != (3999 < iVar1 && SBORROW4(iVar1,3999))) {
      return iVar6;
    }
    pcVar5 = (code *)param_1[1];
    if (pcVar5 != (code *)0x0) {
      uVar7 = *param_1;
      if (param_1[3] == 0) {
        uVar3 = xmlBufContent(param_1[4]);
        iVar4 = (*pcVar5)(uVar7,uVar3,iVar1);
        if (iVar4 < 0) goto LAB_00050f8a;
        xmlBufShrink(param_1[4],iVar4);
      }
      else {
        uVar3 = xmlBufContent(param_1[5]);
        iVar4 = (*pcVar5)(uVar7,uVar3,iVar1);
        if (iVar4 < 0) {
LAB_00050f8a:
          __xmlIOErr(8,0x60a,0);
          param_1[7] = 0x60a;
          return iVar4;
        }
        xmlBufShrink(param_1[5],iVar4);
      }
      param_1[6] = param_1[6] + iVar4;
    }
    iVar6 = iVar6 + iVar1;
    if (param_2 < 1) {
      return iVar6;
    }
  } while( true );
}
