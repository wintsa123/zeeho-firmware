// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004d404、FUN_0004ded4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004e18c
// 地址：0x4e18c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0004e18c(undefined4 *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint local_1d0;
  undefined4 local_1cc;
  undefined4 uStack_1c8;
  undefined4 local_1c4;
  undefined4 uStack_1c0;
  int local_1bc;
  uint local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 local_1ac;
  undefined1 auStack_1a8 [12];
  undefined1 auStack_19c [376];

  local_1cc = *param_2;
  uStack_1c8 = param_2[1];
  uStack_1c0 = param_2[3];
  local_1bc = param_2[4];
  local_1b8 = param_2[5];
  uStack_1b4 = param_2[6];
  uStack_1b0 = param_2[7];
  local_1c4 = 2;
  local_1ac = param_2[8];
  if (param_2[2] == 7 || param_2[2] == 10) {
    local_1c4 = 3;
  }
  FUN_0004d404(param_1,auStack_1a8,0x20,&local_1d0);
  if ((int)local_1d0 < 0) {
    return 0xa2;
  }
  uVar2 = param_2[6];
  uVar1 = *param_1;
  uVar6 = param_1[2];
  uVar3 = local_1d0;
  if (uVar2 < local_1d0) {
    uVar3 = uVar2;
  }
  if (uVar2 < local_1d0) {
    local_1d0 = uVar3;
  }
  if ((param_2[2] != 7) && (param_2[7] != 0)) {
    *(char *)(*param_3 + param_2[7]) = (char)uVar3;
    uVar3 = local_1d0;
  }
  puVar4 = auStack_19c;
  while (0 < (int)uVar3) {
    uVar5 = *(undefined4 *)(puVar4 + -8);
    *param_1 = *(undefined4 *)(puVar4 + -0xc);
    puVar4 = puVar4 + 0xc;
    param_1[2] = uVar5;
    FUN_0004ded4(param_1,&local_1cc,param_3,param_4,0);
    local_1bc = local_1bc + (local_1b8 & 0xff);
    local_1d0 = local_1d0 - 1;
    uVar3 = local_1d0;
  }
  param_1[2] = uVar6;
  *param_1 = uVar1;
  return 0;
}
