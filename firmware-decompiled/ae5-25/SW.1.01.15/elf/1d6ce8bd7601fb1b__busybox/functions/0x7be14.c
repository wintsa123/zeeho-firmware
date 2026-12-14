// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d8f8、FUN_000976f2、FUN_00097a30、FUN_000974c8、FUN_0007b8d4，使用字符串 "syntax error at \'%s\'"，并访问全局量 DAT_000a4854，根据条件分支处理。
// 名称：FUN_0007be14
// 地址：0x7be14
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007be14(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  int local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  do {
    uVar1 = FUN_0009d8f8(param_1,&local_1c);
    iVar3 = local_1c;
    if (local_1c == param_1) {
      pcVar2 = (char *)FUN_000976f2(param_1);
      if (*pcVar2 == '\0') {
        return;
      }
      puVar4 = &DAT_000a4854;
      iVar5 = 0x15;
      while (iVar3 = FUN_00097a30(pcVar2,puVar4), iVar3 == 0) {
        iVar5 = iVar5 + -1;
        puVar4 = puVar4 + 8;
        if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000974c8("syntax error at \'%s\'",pcVar2);
        }
      }
      (**(code **)(puVar4 + 4))();
    }
    else {
      FUN_0007b8d4(uVar1);
    }
    param_1 = iVar3;
  } while( true );
}
