// 功能：实现 xmlXPathErr：处理相关业务逻辑；调用 __xmlRaiseError、xmlResetError、xmlStrdup，使用字符串 "%s"，并访问全局量 PTR_DAT_000f5d80，根据条件分支处理。
// 名称：xmlXPathErr
// 地址：0x685a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathErr(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  if (param_2 < 0x1a) {
    iVar6 = param_2 + 0x4b0;
  }
  else {
    iVar6 = 0x4c9;
    param_2 = 0x19;
  }
  if (param_1 == (int *)0x0) {
    __xmlRaiseError(0,0,0,0,0,0xc,iVar6,2,0,0,0,0,0,0,0,"%s",(&PTR_DAT_000f5d80)[param_2]);
  }
  else {
    param_1[2] = param_2;
    if (param_1[3] != 0) {
      xmlResetError(param_1[3] + 0x88);
      iVar5 = param_1[3];
      iVar1 = param_1[1];
      *(undefined4 *)(iVar5 + 0x88) = 0xc;
      *(int *)(iVar5 + 0x8c) = iVar6;
      *(undefined4 *)(iVar5 + 0x94) = 2;
      uVar2 = xmlStrdup(iVar1);
      iVar3 = param_1[3];
      iVar1 = param_1[1];
      uVar7 = *(undefined4 *)(iVar3 + 0xbc);
      iVar4 = *param_1 - iVar1;
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x84);
      *(undefined4 *)(iVar5 + 0xa0) = uVar2;
      *(undefined4 *)(iVar3 + 0xb8) = uVar7;
      *(int *)(iVar3 + 0xac) = iVar4;
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        __xmlRaiseError(0,0,0,0,uVar7,0xc,iVar6,2,0,0,iVar1,0,0,iVar4,0,"%s",
                        (&PTR_DAT_000f5d80)[param_2]);
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0006861a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(iVar3 + 0x80),iVar3 + 0x88);
      return;
    }
    __xmlRaiseError(0,0,0,0,0,0xc,iVar6,2,0,0,param_1[1],0,0,*param_1 - param_1[1],0,"%s",
                    (&PTR_DAT_000f5d80)[param_2]);
  }
  return;
}
