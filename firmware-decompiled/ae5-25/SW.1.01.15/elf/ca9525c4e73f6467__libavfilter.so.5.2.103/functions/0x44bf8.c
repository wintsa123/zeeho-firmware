// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 SBORROW4、builtin_strncpy、VectorSignedToFloat、FUN_0007d5ac、snprintf，使用字符串 "NOPT"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00044bf8
// 地址：0x44bf8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00044bf8(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint in_fpscr;
  char local_88 [4];
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  char local_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  char local_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  uVar2 = *(uint *)(param_2 + 0x20);
  iVar3 = *(int *)(param_2 + 0x24);
  uVar1 = *(uint *)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x14);
  iVar5 = (iVar3 - *(int *)(param_2 + 0x1c)) - (uint)(uVar2 < uVar1);
  bVar6 = uVar2 - uVar1 < *(uint *)(param_2 + 0x10);
  if ((int)((iVar5 - iVar4) - (uint)bVar6) < 0 !=
      (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)bVar6))) {
    return;
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar4 = *param_1;
  local_48[0] = '\0';
  local_48[1] = '\0';
  local_48[2] = '\0';
  local_48[3] = '\0';
  local_38 = 0;
  local_30 = 0;
  uStack_2c = uStack_34;
  if (*(int *)(param_2 + 0x1c) == -0x80000000 && uVar1 == 0) {
    builtin_strncpy(local_48,"NOPT",4);
    uStack_44 = CONCAT22((short)((uint)uStack_34 >> 0x10),0x53);
  }
  else {
    VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x38),(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x3c),(byte)(in_fpscr >> 0x16) & 3);
    uStack_44 = uStack_34;
    FUN_0007d5ac();
    snprintf(local_48,0x20,"%.6g");
    uVar2 = *(uint *)(param_2 + 0x20);
    iVar3 = *(int *)(param_2 + 0x24);
  }
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_68[0] = '\0';
  local_68[1] = '\0';
  local_68[2] = '\0';
  local_68[3] = '\0';
  local_58 = 0;
  local_50 = 0;
  uStack_4c = uStack_54;
  if (iVar3 == -0x80000000 && uVar2 == 0) {
    builtin_strncpy(local_68,"NOPT",4);
    uStack_64 = CONCAT22((short)((uint)uStack_54 >> 0x10),0x53);
  }
  else {
    VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x38),(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x3c),(byte)(in_fpscr >> 0x16) & 3);
    uStack_64 = uStack_54;
    FUN_0007d5ac(uVar2,iVar3);
    snprintf(local_68,0x20,"%.6g");
    uVar2 = *(uint *)(param_2 + 0x20);
    iVar3 = *(int *)(param_2 + 0x24);
  }
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_88[0] = '\0';
  local_88[1] = '\0';
  local_88[2] = '\0';
  local_88[3] = '\0';
  local_78 = 0;
  local_70 = 0;
  uStack_6c = uStack_74;
  if ((iVar3 - *(int *)(param_2 + 0x1c)) - (uint)(uVar2 < *(uint *)(param_2 + 0x18)) == -0x80000000
      && uVar2 == *(uint *)(param_2 + 0x18)) {
    builtin_strncpy(local_88,"NOPT",4);
    uStack_84 = CONCAT22((short)((uint)uStack_74 >> 0x10),0x53);
  }
  else {
    VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x38),(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(*(undefined4 *)(iVar4 + 0x3c),(byte)(in_fpscr >> 0x16) & 3);
    uStack_84 = uStack_74;
    FUN_0007d5ac();
    snprintf(local_88,0x20,"%.6g");
  }
  av_log(param_2,0x20,"black_start:%s black_end:%s black_duration:%s\n",local_48,local_68,local_88);
  return;
}
