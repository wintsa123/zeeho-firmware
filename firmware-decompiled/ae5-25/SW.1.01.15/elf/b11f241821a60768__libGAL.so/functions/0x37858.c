// 功能：功能未能确认；可见对 gcoOS_StrStr 的调用。
// 名称：gcoOS_DetectProcessByName
// 地址：0x37858
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

bool gcoOS_DetectProcessByName(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_210 [516];

  iVar1 = FUN_000377c4(auStack_210,0x200);
  if (iVar1 == 0) {
    iVar1 = gcoOS_StrStr(auStack_210,param_1,0);
    return iVar1 == 1;
  }
  return false;
}
