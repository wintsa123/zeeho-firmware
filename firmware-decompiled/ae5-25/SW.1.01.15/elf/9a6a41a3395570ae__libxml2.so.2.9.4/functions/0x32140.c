// 功能：实现 xmlCharEncFirstLineInput：处理相关业务逻辑；调用 xmlBufUse、xmlBufAvail、xmlBufGrow、xmlBufEnd、xmlBufContent，使用字符串 "0x%02X 0x%02X 0x%02X 0x%02X"，并访问全局量 LAB_00032228，根据条件分支处理。
// 名称：xmlCharEncFirstLineInput
// 地址：0x32140
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlCharEncFirstLineInput(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  uint local_54;
  uint local_50;
  char acStack_4c [49];
  undefined1 local_1b;

  if ((((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) ||
      (iVar8 = *(int *)(param_1 + 0x10), iVar8 == 0)) ||
     (iVar7 = *(int *)(param_1 + 0x14), iVar7 == 0)) {
    return 0xffffffff;
  }
  uVar1 = xmlBufUse(iVar7);
  if (uVar1 != 0) {
    iVar2 = xmlBufAvail(iVar8);
    local_50 = iVar2 - 1;
    if ((int)param_2 < 0) {
      if (0xb3 < uVar1) {
        uVar1 = 0xb4;
      }
    }
    else if (param_2 <= uVar1) {
      uVar1 = param_2;
    }
    if (local_50 <= uVar1 * 2) {
      xmlBufGrow(iVar8,uVar1 << 1);
      iVar2 = xmlBufAvail(iVar8);
      local_50 = iVar2 - 1;
    }
    if (0x167 < local_50) {
      local_50 = 0x168;
    }
    pcVar6 = *(code **)(*(int *)(param_1 + 0xc) + 4);
    local_54 = uVar1;
    if (pcVar6 == (code *)0x0) {
      iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
      if (iVar2 == 0) goto LAB_00032228;
      uVar3 = xmlBufEnd(iVar8);
      uVar4 = xmlBufContent(iVar7);
      uVar1 = FUN_00030e60(iVar2,uVar3,&local_50,uVar4,&local_54);
      xmlBufShrink(iVar7,local_54);
      xmlBufAddLen(iVar8,local_50);
      if (uVar1 == 0xffffffff) {
        return 0;
      }
    }
    else {
      uVar3 = xmlBufEnd(iVar8);
      uVar4 = xmlBufContent(iVar7);
      uVar1 = (*pcVar6)(uVar3,&local_50,uVar4,&local_54);
      xmlBufShrink(iVar7,local_54);
      xmlBufAddLen(iVar8,local_50);
    }
    if (uVar1 == 0xfffffffe) {
LAB_00032228:
      pbVar5 = (byte *)xmlBufContent(iVar7);
      snprintf(acStack_4c,0x31,"0x%02X 0x%02X 0x%02X 0x%02X",(uint)*pbVar5,(uint)pbVar5[1],
               (uint)pbVar5[2],(uint)pbVar5[3]);
      local_1b = 0;
      FUN_00030df0(0x1773,"input conversion failed due to input error, bytes %s\n",acStack_4c);
      return 0xfffffffe;
    }
    if ((uVar1 & 0xfffffffd) != 0xfffffffd) {
      return uVar1;
    }
  }
  return 0;
}
