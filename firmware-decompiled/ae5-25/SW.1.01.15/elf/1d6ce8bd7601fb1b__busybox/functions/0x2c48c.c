// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c2f6、FUN_000986b4、FUN_00085074、FUN_00098b08、FUN_00091b8e，根据条件分支处理，返回处理结果。
// 名称：FUN_0002c48c
// 地址：0x2c48c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0002c48c(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_7c;
  undefined1 auStack_78 [16];
  uint local_68;

  local_7c = param_3;
  iVar1 = FUN_0009c2f6(param_1,auStack_78);
  if (((iVar1 == 0) && ((local_68 & 0xf000) != 0x8000)) && ((local_68 & 0xf000) != 0x4000)) {
    puVar2 = (undefined4 *)FUN_000986b4();
    *puVar2 = 0x5f;
    iVar1 = -1;
  }
  else {
    iVar3 = FUN_00085074(param_1,0x800);
    iVar1 = iVar3;
    if (iVar3 != -1) {
      if (param_2 == (undefined4 *)0x0) {
        uVar4 = 0x40046602;
        param_2 = &local_7c;
      }
      else {
        uVar4 = 0x80046601;
      }
      iVar1 = FUN_00098b08(iVar3,uVar4,param_2);
      FUN_00091b8e(iVar3);
    }
  }
  return iVar1;
}
