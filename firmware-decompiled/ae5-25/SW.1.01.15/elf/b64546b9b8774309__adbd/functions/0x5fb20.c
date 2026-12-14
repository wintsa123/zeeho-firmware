// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_0002de30，使用字符串 "bn_ctx.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005fb20
// 地址：0x5fb20
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0005fb20(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint local_10;
  int local_c;

  if (param_1[3] == param_1[4]) {
    local_10 = 0;
    iVar1 = FUN_00029df8(0x148,"bn_ctx.c",0x199);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      local_c = iVar1;
      while (local_10 < 0x10) {
        FUN_0002de30(local_c);
        local_10 = local_10 + 1;
        local_c = local_c + 0x14;
      }
      *(int *)(iVar1 + 0x140) = param_1[2];
      *(undefined4 *)(iVar1 + 0x144) = 0;
      if (*param_1 == 0) {
        param_1[2] = iVar1;
        param_1[1] = param_1[2];
        *param_1 = param_1[1];
      }
      else {
        *(int *)(param_1[2] + 0x144) = iVar1;
        param_1[2] = iVar1;
        param_1[1] = iVar1;
      }
      param_1[4] = param_1[4] + 0x10;
      param_1[3] = param_1[3] + 1;
    }
  }
  else {
    if (param_1[3] == 0) {
      param_1[1] = *param_1;
    }
    else if ((param_1[3] & 0xfU) == 0) {
      param_1[1] = *(int *)(param_1[1] + 0x144);
    }
    uVar2 = param_1[3];
    param_1[3] = uVar2 + 1;
    iVar1 = (uVar2 & 0xf) * 0x14 + param_1[1];
  }
  return iVar1;
}
