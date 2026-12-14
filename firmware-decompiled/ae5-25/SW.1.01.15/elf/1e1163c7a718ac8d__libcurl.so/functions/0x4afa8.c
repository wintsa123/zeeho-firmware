// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003e650、FUN_00049440、FUN_00039c60，操作全局量 LAB_0004afe8、LAB_0004b044，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004afa8
// 地址：0x4afa8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0004afa8(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_28;
  undefined4 uStack_24;

  iVar5 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(param_1 + 0x10c);
  if (((*(uint *)(*(int *)(iVar5 + 0x1b4) + 0x44) & 3) == 0) ||
     (bVar2 = true, *(int *)(iVar6 + 0x1a8) != 1)) {
    if ((*(char *)(iVar5 + 0x1b2) < '\0') || (0x13 < *(byte *)(iVar5 + 0x315))) {
      bVar2 = false;
      goto LAB_0004afe8;
    }
    if (param_2 == -1) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = *(undefined4 *)(iVar5 + (param_2 + 0x42) * 4);
    }
    *(undefined4 *)(iVar5 + 0x1c4) = uVar3;
    if (param_6 == -1) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = *(undefined4 *)(iVar5 + (param_6 + 0x42) * 4);
    }
    *(undefined4 *)(iVar5 + 0x1c8) = uVar3;
  }
  else {
LAB_0004afe8:
    if (param_2 == -1) {
      if (param_6 == -1) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = *(undefined4 *)(iVar5 + (param_6 + 0x42) * 4);
      }
    }
    else {
      uVar3 = *(undefined4 *)(iVar5 + (param_2 + 0x42) * 4);
    }
    *(undefined4 *)(iVar5 + 0x1c4) = uVar3;
    *(undefined4 *)(iVar5 + 0x1c8) = uVar3;
    if (bVar2) {
      param_6 = 0;
    }
  }
  *(int *)(param_1 + 0x80) = param_3;
  *(int *)(param_1 + 0x84) = param_4;
  param_5 = param_5 & 1;
  uVar4 = *(byte *)(param_1 + 0x117) & 0xfffffffe;
  *(byte *)(param_1 + 0x117) = (byte)uVar4 | (byte)param_5;
  uVar4 = uVar4 | param_5;
  if (param_5 == 0) {
    bVar1 = *(byte *)(param_1 + 0x116) & 0xfe;
    *(byte *)(param_1 + 0x116) = bVar1;
    if ((int)(uint)(param_3 == 0) <= param_4) {
      FUN_0003e650(param_1,bVar1,param_3,param_4);
      uVar4 = (uint)*(byte *)(param_1 + 0x117);
      if ((int)(uVar4 << 0x1f) < 0) goto LAB_0004b044;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      return;
    }
  }
LAB_0004b044:
  if (param_2 != -1) {
    *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 1;
  }
  if (param_6 != -1) {
    if (*(char *)(param_1 + 0xb98) < '\0') {
      if (((*(uint *)(*(int *)(iVar5 + 0x1b4) + 0x44) & 3) != 0) && (*(int *)(iVar6 + 0x1a8) == 2))
      {
        *(undefined4 *)(param_1 + 0xe8) = 1;
        FUN_00049440(&local_28);
        *(undefined4 *)(param_1 + 0xe0) = local_28;
        *(undefined4 *)(param_1 + 0xe4) = uStack_24;
        FUN_00039c60(param_1,uStack_24,*(int *)(param_1 + 0x644),*(int *)(param_1 + 0x644) >> 0x1f);
        return;
      }
      *(undefined4 *)(param_1 + 0xe8) = 2;
    }
    *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 2;
  }
  return;
}
