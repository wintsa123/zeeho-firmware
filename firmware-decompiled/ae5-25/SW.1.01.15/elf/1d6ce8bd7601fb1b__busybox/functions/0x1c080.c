// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019594、FUN_0009889a、FUN_0009889c、FUN_00098898、FUN_0001bfd4，使用字符串 "/dev/null/wtmp"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c080
// 地址：0x1c080
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001c080(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short *psVar1;
  undefined4 uVar2;
  undefined2 local_1a0 [4];
  undefined1 auStack_198 [36];
  undefined1 auStack_174 [32];
  undefined1 auStack_154 [264];
  undefined4 local_4c;

  FUN_00019594();
  FUN_0009889a();
  do {
    psVar1 = (short *)FUN_0009889c();
    if (psVar1 == (short *)0x0) {
      if (param_2 == 8) {
        FUN_00098898();
        return;
      }
      FUN_0001bfd4(param_1,param_2,param_3,param_4,param_5);
      return;
    }
  } while (((*(int *)(psVar1 + 2) != param_1) || ((char)psVar1[0x14] == '\0')) ||
          (3 < ((int)*psVar1 - 5U & 0xffff)));
  if (param_2 <= *psVar1) {
    FUN_0008b6e8(psVar1 + 0x26,0,0x100);
  }
  FUN_0009d99a(local_1a0,psVar1,0x180);
  local_1a0[0] = (undefined2)param_2;
  if (param_3 != 0) {
    uVar2 = FUN_000812b4(param_3);
    FUN_000907ae(auStack_198,uVar2,0x20);
  }
  if (param_4 != 0) {
    FUN_000907ae(auStack_174,param_4,0x20);
  }
  if (param_5 != 0) {
    FUN_000907ae(auStack_154,param_5,0x100);
  }
  local_4c = FUN_0009e9e4(0);
  FUN_000988a0(local_1a0);
  FUN_00098898();
  FUN_000988a4("/dev/null/wtmp",local_1a0);
  return;
}
