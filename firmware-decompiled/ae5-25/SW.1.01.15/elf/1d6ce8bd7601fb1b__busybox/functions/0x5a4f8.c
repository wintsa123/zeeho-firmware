// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b908、FUN_0009c2f6、FUN_0009975c、FUN_0009fc1c、FUN_0005a0e8，使用字符串 "control/?"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_0005a4f8
// 地址：0x5a4f8
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0005a4f8(int param_1,undefined1 param_2)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *extraout_r3;
  undefined1 uStack_80;
  char local_7f;
  undefined1 auStack_7c [8];
  undefined1 local_74;
  undefined1 auStack_70 [16];
  int local_60;

  if (param_1 == 0) {
    FUN_0008b908(auStack_7c,"control/?");
    local_74 = param_2;
    iVar1 = FUN_0009c2f6(auStack_7c,auStack_70);
    if (iVar1 == 0) {
      if (-1 < local_60 << 0x19) {
        return false;
      }
      iVar1 = FUN_0009975c();
      if (iVar1 == -1) {
        pcVar2 = "vfork for ";
      }
      else {
        if (iVar1 == 0) {
          puVar4 = &DAT_000d9228;
          if (DAT_000d9228 != 0) goto LAB_0005a550;
          do {
            FUN_0009fc1c(auStack_7c,auStack_7c,0);
            FUN_0005a0e8(&DAT_000b17da,auStack_7c);
            puVar4 = extraout_r3;
LAB_0005a550:
            iVar1 = FUN_0009eaac(puVar4[6],1);
            if (iVar1 == -1) {
              FUN_00059718("setup stdout for ",auStack_7c);
            }
          } while( true );
        }
        iVar1 = FUN_00097228(iVar1,&uStack_80,0);
        if (iVar1 != -1) {
          return local_7f == '\0';
        }
        pcVar2 = "wait for child ";
      }
    }
    else {
      piVar3 = (int *)FUN_000986b4();
      if (*piVar3 == 2) {
        return false;
      }
      pcVar2 = "stat ";
    }
    FUN_00059718(pcVar2,auStack_7c);
  }
  return false;
}
