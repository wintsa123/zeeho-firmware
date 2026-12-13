// 功能：功能未能确认；可见对 xmlStringCurrentChar 的调用。
// 名称：xmlValidateNmtokenValue
// 地址：0x4eb54
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlValidateNmtokenValue(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_1c;
  undefined4 uStack_18;

  if (param_1 == 0) {
    return false;
  }
  local_1c = param_1;
  uStack_18 = param_3;
  uVar2 = xmlStringCurrentChar(0,param_1,&local_1c,param_4,0);
  iVar5 = local_1c;
  iVar3 = FUN_0004c5a0(0,uVar2);
  bVar1 = false;
  if (iVar3 != 0) {
    iVar3 = xmlStringCurrentChar(0,param_1 + iVar5,&local_1c);
    iVar5 = param_1 + iVar5 + local_1c;
    while (iVar4 = FUN_0004c5a0(0,iVar3), iVar4 != 0) {
      iVar3 = xmlStringCurrentChar(0,iVar5,&local_1c);
      iVar5 = iVar5 + local_1c;
    }
    bVar1 = iVar3 == 0;
  }
  return bVar1;
}
