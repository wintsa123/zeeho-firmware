// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6869e、FUN_ram_02e36660、FUN_ram_02e3e28c、FUN_ram_02e3a380，使用字符串 "[Disp][%s:%d] bSrcPlane=%d, bExpMode=%d, bAsp…"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e42c86
// 地址：0x2e42c86
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e42c86(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 auStack_38 [24];

  FUN_ram_02d10b6c(auStack_38,0,0x18);
  uVar3 = param_3 | param_2 << 8;
  FUN_ram_02e6869e("[Disp][%s:%d] bSrcPlane=%d, bExpMode=%d, bAspectRatio=%d, dAspectRatioExt=%d\n",
                   "MID_DISP_SetSrcAspect",0x113,param_1,param_2,param_3,param_4);
  if (param_1 - 1U < 2) {
    uVar2 = param_1 != 1;
  }
  else {
    if (param_1 != 4) {
      FUN_ram_02e6869e("[Disp][%s:%d] changing VPP source aspect is not recommanded, and it may be replaced by video header info.\n"
                       ,"MID_DISP_SetSrcAspect",0x131);
      iVar1 = FUN_ram_02e36660(param_1 != 0);
      if (iVar1 == 1) {
        iVar1 = FUN_ram_02e3e28c(0,uVar3,param_4);
        return iVar1 != 0;
      }
      return (bool)9;
    }
    uVar2 = 2;
  }
  iVar1 = FUN_ram_02e3a380(uVar2);
  if (iVar1 == 0) {
    return true;
  }
  FUN_ram_02e3c320(0,uVar2,auStack_38,uVar3,param_4);
  return false;
}
