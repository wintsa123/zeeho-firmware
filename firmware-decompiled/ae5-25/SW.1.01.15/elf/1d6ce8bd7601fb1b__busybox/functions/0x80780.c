// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0009d0f6、FUN_00085ea8、FUN_0008b2f8、FUN_0008b1b0，使用字符串 "%s"，并访问全局量 DAT_000d91b0，根据条件分支处理。
// 名称：FUN_00080780
// 地址：0x80780
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080780(char *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int local_8c;
  undefined1 *local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [84];

  if (DAT_000d91b0 == 0) {
    return;
  }
  if (param_1 == (char *)0x0) {
    param_1 = "";
  }
  iVar1 = FUN_0008b934(DAT_000d9a58);
  if (param_3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0008b934(param_3);
  }
  local_8c = iVar1 + 2;
  iVar3 = FUN_0008b934(DAT_000d91b4);
  if (0x50 - local_8c < 1) {
LAB_000807f4:
    iVar5 = FUN_0009d0f6(&local_80,param_1,param_2);
    if (iVar5 < 0) {
      return;
    }
    iVar4 = local_8c + iVar5;
    puVar6 = (undefined1 *)FUN_00085ea8(local_80,iVar4 + iVar2 + iVar3 + 3);
    if (puVar6 == (undefined1 *)0x0) {
      iVar3 = iVar5 + 1;
      local_80[iVar5] = 10;
      local_8c = 0;
      goto LAB_00080828;
    }
    local_80 = puVar6;
    FUN_0008b2f8(puVar6 + local_8c,puVar6,iVar5);
  }
  else {
    local_7c = param_2;
    iVar4 = FUN_0008b1b0(auStack_78 + local_8c,0x50 - local_8c,param_1,param_2);
    iVar4 = local_8c + iVar4;
    local_80 = auStack_78;
    if ((0x4d - iVar3) - iVar2 <= iVar4) goto LAB_000807f4;
  }
  FUN_0008b908(local_80,DAT_000d9a58);
  local_80[iVar1] = 0x3a;
  local_80[iVar1 + 1] = 0x20;
  if (param_3 != 0) {
    if (*param_1 != '\0') {
      iVar1 = iVar4 + 1;
      local_80[iVar4] = 0x3a;
      iVar4 = iVar4 + 2;
      local_80[iVar1] = 0x20;
    }
    puVar6 = local_80 + iVar4;
    iVar4 = iVar4 + iVar2;
    FUN_0008b908(puVar6,param_3);
  }
  iVar3 = iVar3 + iVar4;
  FUN_0008b908(local_80 + iVar4,DAT_000d91b4);
LAB_00080828:
  if (DAT_000d91b0 << 0x1f < 0) {
    FUN_00097222();
    FUN_000971dc(2,local_80,iVar3);
  }
  if (DAT_000d91b0 << 0x1e < 0) {
    FUN_00098be8(DAT_000d91cc,"%s",local_80 + local_8c);
  }
  if (local_80 != auStack_78) {
    FUN_0008603c();
  }
  return;
}
