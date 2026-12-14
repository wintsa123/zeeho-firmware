// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_000812b4、FUN_000907ae、FUN_0009e9e4、FUN_0008b934，使用字符串 "/dev/null/wtmp"，根据条件分支处理。
// 名称：FUN_0001bfd4
// 地址：0x1bfd4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001bfd4(undefined4 param_1,undefined2 param_2,undefined4 param_3,int param_4,int param_5)

{
  char *pcVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined2 local_198 [2];
  undefined4 local_194;
  undefined1 auStack_190 [32];
  undefined1 local_170;
  undefined1 auStack_16f [3];
  undefined1 auStack_16c [32];
  undefined1 auStack_14c [264];
  undefined4 local_44;

  FUN_0008b6e8(local_198,0,0x180);
  local_198[0] = param_2;
  local_194 = param_1;
  pcVar1 = (char *)FUN_000812b4(param_3);
  FUN_000907ae(auStack_190,pcVar1,0x20);
  if (param_4 != 0) {
    FUN_000907ae(auStack_16c,param_4,0x20);
  }
  if (param_5 != 0) {
    FUN_000907ae(auStack_14c,param_5,0x100);
  }
  local_44 = FUN_0009e9e4(0);
  puVar3 = &local_170;
  if (*pcVar1 == 'p') {
    uVar4 = 3;
    puVar3 = auStack_16f;
    local_170 = 0x70;
  }
  else {
    uVar4 = 4;
  }
  uVar2 = FUN_0008b934(pcVar1);
  if (3 < uVar2) {
    pcVar1 = pcVar1 + 3;
  }
  FUN_0008ba74(puVar3,pcVar1,uVar4);
  FUN_00019594();
  FUN_0009889a();
  FUN_000988a0(local_198);
  FUN_00098898();
  FUN_000988a4("/dev/null/wtmp",local_198);
  return;
}
