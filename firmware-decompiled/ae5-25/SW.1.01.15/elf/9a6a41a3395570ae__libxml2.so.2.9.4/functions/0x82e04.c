// 功能：实现 xmlBufBackToBuffer：处理相关业务逻辑；调用 xmlBufFree、FUN_00081fa0，使用字符串 "Used size too big for xmlBuffer"，根据条件分支处理。
// 名称：xmlBufBackToBuffer
// 地址：0x82e04
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 *
xmlBufBackToBuffer(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  bool bVar8;

  if ((param_1 == (undefined4 *)0x0) || (param_1[8] != 0)) {
    return (undefined4 *)0x0;
  }
  uVar3 = param_1[2];
  puVar6 = (undefined4 *)param_1[7];
  bVar8 = uVar3 <= (uint)param_1[6];
  if (param_1[6] != uVar3) {
    bVar8 = 0x7ffffffe < uVar3;
  }
  if (!bVar8) {
    param_1[6] = uVar3;
  }
  uVar3 = param_1[1];
  bVar8 = uVar3 <= (uint)param_1[5];
  if (param_1[5] != uVar3) {
    bVar8 = 0x7ffffffe < uVar3;
  }
  if (!bVar8) {
    param_1[5] = uVar3;
  }
  if (puVar6 == (undefined4 *)0x0) {
    xmlBufFree();
  }
  else {
    iVar4 = param_1[5];
    if (iVar4 < 0) {
      FUN_00081fa0(param_1,"Used size too big for xmlBuffer",0x7fffffff,iVar4,param_4);
      iVar4 = param_1[5];
      iVar2 = param_1[6];
    }
    else {
      iVar2 = param_1[6];
      if (iVar2 < 0) {
        FUN_00081fa0(param_1,"Allocated size too big for xmlBuffer",iVar2,iVar4,param_4);
        iVar4 = param_1[5];
        iVar2 = param_1[6];
      }
    }
    uVar1 = param_1[3];
    uVar7 = *param_1;
    puVar6[1] = iVar4;
    uVar5 = param_1[4];
    puVar6[2] = iVar2;
    puVar6[3] = uVar1;
    puVar6[4] = uVar5;
    *puVar6 = uVar7;
    (*xmlFree)(param_1);
  }
  return puVar6;
}
