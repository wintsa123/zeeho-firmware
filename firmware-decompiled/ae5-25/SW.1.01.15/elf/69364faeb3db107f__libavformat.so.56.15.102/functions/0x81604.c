// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000805c8、av_log、FUN_000800ec、FUN_000800bc、FUN_000801a0，使用字符串 "Unable to create response packet "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00081604
// 地址：0x81604
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00081604(int param_1,undefined4 *param_2,undefined4 param_3,char *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_c8 [3];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  int iStack_b0;
  int local_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  char local_a0 [128];

  local_c8[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar1 = local_c8 + 1;
  local_ac = 0;
  iVar3 = *(int *)(param_1 + 8);
  local_c8[1] = 0;
  local_b4 = 0;
  uStack_a8 = 0;
  iStack_b0 = local_c8[2];
  iStack_a4 = local_c8[2];
  iVar2 = FUN_000805c8(piVar1,3,0x14,0,0x1000);
  if (iVar2 < 0) {
    av_log(param_1,0x10,"Unable to create response packet\n");
    return iVar2;
  }
  local_b4 = *param_2;
  local_c8[0] = iStack_b0;
  FUN_000800ec(local_c8,"onStatus");
  FUN_000800bc(0,local_c8);
  FUN_000801a0(local_c8);
  FUN_000801b0(local_c8);
  FUN_000801c0(local_c8,"level");
  FUN_000800ec(local_c8,"status");
  FUN_000801c0(local_c8,"code");
  FUN_000800ec(local_c8,param_3);
  FUN_000801c0(local_c8,"description");
  snprintf(local_a0,0x80,"%s is now published",param_4);
  FUN_000800ec(local_c8,local_a0);
  FUN_000801c0(local_c8,"details");
  FUN_000800ec(local_c8,param_4);
  FUN_000801c0(local_c8,"clientid");
  builtin_strncpy(local_a0,"Lavf56.15.102",0xe);
  FUN_000800ec(local_c8,local_a0);
  FUN_00080204(local_c8);
  local_ac = local_c8[0] - iStack_b0;
  iVar2 = FUN_000803a8(*(undefined4 *)(iVar3 + 4),piVar1,*(undefined4 *)(iVar3 + 0x1c),iVar3 + 0xc,
                       iVar3 + 0x14);
  FUN_00080608(piVar1);
  return iVar2;
}
