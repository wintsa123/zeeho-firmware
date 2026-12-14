// 功能：实现 xmlParserInputBufferGrow：处理相关业务逻辑；调用 xmlBufAvail、__xmlIOErr、xmlBufGrow、__xmlSimpleError、xmlBufEnd，使用字符串 "growing input buffer"，并访问全局量 LAB_00050384_1，根据条件分支处理。
// 名称：xmlParserInputBufferGrow
// 地址：0x51a88
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlParserInputBufferGrow(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if ((param_1 != (undefined4 *)0x0) && (param_1[7] == 0)) {
    if (param_2 != 4 && param_2 < 0xfa1) {
      param_2 = 4000;
    }
    iVar1 = xmlBufAvail(param_1[4]);
    if (iVar1 == 0) {
      __xmlIOErr(8,0x60c,0);
      param_1[7] = 0x60c;
      return -1;
    }
    iVar1 = xmlBufGrow(param_1[4],param_2 + 1);
    if (iVar1 < 0) {
      __xmlSimpleError(8,2,0,0,"growing input buffer");
      param_1[7] = 2;
      return -1;
    }
    uVar2 = xmlBufEnd(param_1[4]);
    if ((code *)param_1[1] == (code *)0x0) {
      __xmlIOErr(8,0x60b,0);
      param_1[7] = 0x60b;
      return -1;
    }
    iVar1 = (*(code *)param_1[1])(*param_1,uVar2,param_2);
    if ((0 < iVar1) || (param_1[1] = &LAB_00050384_1, iVar1 == 0)) {
      if (param_1[3] == 0) {
        xmlBufAddLen(param_1[4],iVar1);
        return iVar1;
      }
      iVar3 = param_1[5];
      if (iVar3 == 0) {
        iVar3 = xmlBufCreate();
        param_1[5] = iVar3;
      }
      iVar1 = xmlBufAdd(iVar3,uVar2,iVar1);
      if (iVar1 == 0) {
        iVar1 = xmlBufUse(param_1[5]);
        iVar3 = xmlCharEncInput(param_1,1);
        if (iVar3 < 0) {
          __xmlIOErr(8,0x608,0);
          param_1[7] = 0x608;
          return -1;
        }
        iVar4 = xmlBufUse(param_1[5]);
        param_1[8] = (param_1[8] + iVar1) - iVar4;
        return iVar3;
      }
    }
  }
  return -1;
}
