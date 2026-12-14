// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ef3c0、FUN_000ef320、FUN_000e504c、getauxval、FUN_000e6f10，使用字符串 "LeakSanitizer: Multiple modules match "%s". T…"，并访问全局量 DAT_001899cd，根据条件分支处理。
// 名称：FUN_000ef490
// 地址：0xef490
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ef490(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *local_68 [2];
  int local_60;
  undefined1 local_5c;
  undefined4 *local_58;
  undefined4 *puStack_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *puStack_2c;

  FUN_000ef3c0();
  if (DAT_001899cd == '\0') {
    return;
  }
  FUN_000ef320();
  local_5c = 0;
  FUN_000e504c(local_68);
  piVar6 = local_68[0] + local_60 * 0xc;
  piVar3 = local_68[0];
  if (piVar6 == local_68[0]) {
    if (DAT_0058a140 != (undefined4 *)0x0) {
      return;
    }
  }
  else {
    do {
      piVar4 = piVar3 + 0xc;
      iVar5 = piVar3[1];
      iVar2 = getauxval(7);
      puVar1 = DAT_0058a140;
      if (iVar5 == iVar2) {
        if (DAT_0058a140 != (undefined4 *)0x0) {
          if (DAT_00189984 != 0) {
            FUN_000e6f10("LeakSanitizer: Multiple modules match \"%s\". TLS and other allocations originating from linker might be falsely reported as leaks.\n"
                         ,&DAT_00115bd4);
          }
          FUN_000de25c(DAT_0058a140);
          DAT_0058a140 = (undefined4 *)0x0;
          piVar3 = local_68[0];
          if (local_68[0] == local_68[0] + local_60 * 0xc) {
            DAT_0058a140 = (undefined4 *)0x0;
            return;
          }
          do {
            piVar6 = piVar3 + 0xc;
            FUN_000de25c(piVar3);
            piVar3 = piVar6;
          } while (local_68[0] + local_60 * 0xc != piVar6);
          return;
        }
        DAT_0058a180 = *piVar3;
        DAT_0058a184 = piVar3[1];
        DAT_0058a188 = piVar3[2];
        DAT_0058a18c = piVar3[3];
        DAT_0058a140 = &DAT_0058a180;
        DAT_0058a190 = piVar3[4];
        DAT_0058a194 = piVar3[5];
        DAT_0058a198 = piVar3[6];
        DAT_0058a19c = piVar3[7];
        DAT_0058a1a0 = piVar3[8];
        DAT_0058a1a4 = piVar3[9];
        DAT_0058a1a8 = piVar3[10];
        DAT_0058a1ac = piVar3[0xb];
        local_58 = puVar1;
        puStack_54 = puVar1;
        local_50 = puVar1;
        local_4c = puVar1;
        local_38 = local_38 & 0xffffff00;
        FUN_000e2a6c(&local_48,0,0x10);
        local_30 = puVar1;
        puStack_2c = puVar1;
        local_34 = puVar1;
        *piVar3 = (int)local_58;
        piVar3[1] = (int)puStack_54;
        piVar3[2] = (int)local_50;
        piVar3[3] = (int)local_4c;
        piVar3[4] = local_48;
        piVar3[5] = iStack_44;
        piVar3[6] = iStack_40;
        piVar3[7] = iStack_3c;
        piVar3[8] = local_38;
        piVar3[9] = 0;
        piVar3[10] = 0;
        piVar3[0xb] = 0;
      }
      piVar3 = piVar4;
    } while (piVar6 != piVar4);
    if (DAT_0058a140 != (undefined4 *)0x0) goto LAB_000f1ae0;
  }
  if (DAT_00189984 != 0) {
    FUN_000e6f10(
                "LeakSanitizer: Dynamic linker not found. TLS and other allocations originating from linker might be falsely reported as leaks.\n"
                );
  }
LAB_000f1ae0:
  for (piVar3 = local_68[0]; piVar3 != local_68[0] + local_60 * 0xc; piVar3 = piVar3 + 0xc) {
    FUN_000de25c(piVar3);
  }
  return;
}
