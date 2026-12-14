// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_41f3ea40、FUN_41f3df24、FUN_41f3e154、ABS，操作全局量 LAB_41f3f450、LAB_41f3f582，根据条件分支处理，包含循环遍历。
// 名称：FUN_41f3f408
// 地址：0x41f3f408
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f3f408(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *local_4c4;
  undefined4 local_4bc;
  double local_4b0;
  undefined4 local_4a4;
  undefined4 uStack_4a0;
  int local_49c;
  undefined1 auStack_400 [4];
  int local_3fc;
  undefined1 auStack_35c [164];
  undefined1 auStack_2b8 [164];
  undefined1 auStack_214 [164];
  undefined1 auStack_170 [164];
  undefined1 auStack_cc [168];

  memset(&local_4a4,0,0xa4);
  if (0 < *param_1) {
    local_4a4 = 1;
    uStack_4a0 = 1;
    FUN_41f3ea40(param_1,auStack_35c,param_3);
    local_4bc = 0x80;
    local_4c4 = (undefined1 *)0x7;
    goto LAB_41f3f450;
  }
  if (*param_1 != 0) {
LAB_41f3f582:
    local_4a4 = 1;
    uStack_4a0 = 1;
    FUN_41f3ea40(param_1,auStack_35c,param_3);
    local_4bc = 1;
    FUN_41f3df24(param_1,auStack_400,param_3);
    goto LAB_41f3f4de;
  }
  FUN_41f3e154(param_1,&local_4b0,param_3);
  local_4b0 = ABS(local_4b0);
  if (0.4139997959136963 < local_4b0) {
    local_4a4 = 1;
    uStack_4a0 = 1;
    FUN_41f3ea40(param_1,auStack_35c,param_3);
    local_4bc = 0x40;
    local_4c4 = (undefined1 *)0x6;
LAB_41f3f450:
    iVar1 = 0;
    do {
      FUN_41f3e578(&DAT_41f5f0b8,auStack_35c,auStack_214,param_3);
      FUN_41f3f738(auStack_214,auStack_170,param_3);
      iVar1 = iVar1 + 1;
      FUN_41f3e578(auStack_170,auStack_170,auStack_214,param_3);
      FUN_41f3e578(&DAT_41f5f014,auStack_35c,auStack_170,param_3);
      FUN_41f3e578(auStack_214,auStack_170,auStack_cc,param_3);
      FUN_41f3ec04(auStack_35c,auStack_cc,auStack_214,param_3);
      FUN_41f3df24(auStack_214,auStack_35c,param_3);
    } while ((undefined1 *)iVar1 != local_4c4);
  }
  else {
    if (0.1979999542236328 < local_4b0) {
      local_4a4 = 1;
      uStack_4a0 = 1;
      FUN_41f3ea40(param_1,auStack_35c,param_3);
      local_4bc = 0x20;
      local_4c4 = (undefined1 *)0x5;
      goto LAB_41f3f450;
    }
    if (0.09839999675750732 < local_4b0) {
      local_4a4 = 1;
      uStack_4a0 = 1;
      FUN_41f3ea40(param_1,auStack_35c,param_3);
      local_4bc = 0x10;
      local_4c4 = (undefined1 *)0x4;
      goto LAB_41f3f450;
    }
    if (0.04909998178482056 < local_4b0) {
      local_4a4 = 1;
      uStack_4a0 = 1;
      FUN_41f3ea40(param_1,auStack_35c,param_3);
      local_4bc = 8;
      local_4c4 = (undefined1 *)0x3;
      goto LAB_41f3f450;
    }
    if (0.02449999749660492 < local_4b0) {
      local_4a4 = 1;
      uStack_4a0 = 1;
      FUN_41f3ea40(param_1,auStack_35c,param_3);
      local_4bc = 4;
      local_4c4 = (undefined1 *)0x2;
      goto LAB_41f3f450;
    }
    if (local_4b0 <= 0.012299999594688416) goto LAB_41f3f582;
    local_4a4 = 1;
    uStack_4a0 = 1;
    FUN_41f3ea40(param_1,auStack_35c,param_3);
    local_4bc = 2;
    FUN_41f3e578(&DAT_41f5f0b8,auStack_35c,auStack_214,param_3);
    FUN_41f3f738(auStack_214,auStack_170,param_3);
    FUN_41f3e578(auStack_170,auStack_170,auStack_214,param_3);
    FUN_41f3e578(&DAT_41f5f014,auStack_35c,auStack_170,param_3);
    FUN_41f3e578(auStack_214,auStack_170,auStack_cc,param_3);
    FUN_41f3ec04(auStack_35c,auStack_cc,auStack_214,param_3);
    FUN_41f3df24(auStack_214,auStack_35c,param_3);
  }
  FUN_41f3f738(auStack_35c,auStack_400,param_3);
  local_3fc = param_1[1];
LAB_41f3f4de:
  local_4c4 = auStack_400;
  iVar1 = *(int *)(&DAT_41f5f1f0 + param_3 * 4) + -1;
  local_49c = (int)(longlong)*(double *)(&DAT_41f5f278 + param_3 * 8);
  FUN_41f3ec04(auStack_35c,&local_4a4,auStack_2b8,param_3);
  if (1 < iVar1) {
    do {
      local_49c = local_49c + -2;
      FUN_41f3ec04(auStack_35c,&local_4a4,auStack_214,param_3);
      FUN_41f3e6b8(auStack_35c,auStack_2b8,auStack_170,param_3);
      iVar1 = iVar1 + -1;
      FUN_41f3e614(auStack_214,auStack_170,auStack_2b8,param_3);
    } while (iVar1 != 1);
  }
  FUN_41f3e6b8(local_4c4,auStack_2b8,auStack_214,param_3);
  FUN_41f3e614(local_4c4,auStack_214,auStack_2b8,param_3);
  local_49c = local_4bc;
  FUN_41f3e6b8(&local_4a4,auStack_2b8,param_2,param_3);
  return;
}
