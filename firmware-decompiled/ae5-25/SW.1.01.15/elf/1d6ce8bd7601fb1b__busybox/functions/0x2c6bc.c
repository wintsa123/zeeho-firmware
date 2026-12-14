// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c2be、FUN_000977ac、FUN_00085074、FUN_00098b08、FUN_00091b8e，使用字符串 "stat %s"，并访问全局量 LAB_0002c71e，根据条件分支处理。
// 名称：FUN_0002c6bc
// 地址：0x2c6bc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002c6bc(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint local_84;
  undefined1 auStack_80 [16];
  uint local_70;

  iVar1 = FUN_0009c2be(param_1,auStack_80);
  if (iVar1 != 0) {
    FUN_000977ac("stat %s",param_1);
    return;
  }
  uVar4 = local_70 & 0xf000;
  if (uVar4 == 0xa000) {
    if (param_2[4] != 0) {
      return;
    }
  }
  else if ((uVar4 != 0x8000) && (uVar4 != 0x4000)) {
    return;
  }
  if ((int)(param_2[3] << 0x1c) < 0) {
    local_84 = *param_2;
    iVar1 = FUN_00085074(param_1,0x800);
    if (iVar1 != -1) {
      iVar2 = FUN_00098b08(iVar1,0x40047602,&local_84);
      FUN_00091b8e(iVar1);
      if (iVar2 == 0) goto LAB_0002c71e;
    }
    FUN_000977ac("setting version on %s",param_1);
  }
LAB_0002c71e:
  if ((param_2[3] & 4) == 0) {
    iVar1 = FUN_0002c48c(param_1,&local_84);
    if (iVar1 == 0) {
      local_84 = local_84 & ~param_2[2] | param_2[1];
      if ((local_70 & 0xf000) != 0x4000) {
        local_84 = local_84 & 0xfffeffff;
      }
      goto LAB_0002c72a;
    }
    pcVar3 = "reading flags on %s";
  }
  else {
    local_84 = param_2[1];
LAB_0002c72a:
    iVar1 = FUN_0002c48c(param_1,0,local_84);
    if (iVar1 == 0) goto LAB_0002c74e;
    pcVar3 = "setting flags on %s";
  }
  FUN_000977ac(pcVar3,param_1);
LAB_0002c74e:
  if ((param_2[4] != 0) && ((local_70 & 0xf000) == 0x4000)) {
    FUN_00091b56(param_1,FUN_00091ba4 + 1,param_2);
  }
  return;
}
