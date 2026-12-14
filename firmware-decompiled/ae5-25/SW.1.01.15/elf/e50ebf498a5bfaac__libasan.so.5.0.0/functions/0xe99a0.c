// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e6f30、FUN_000e6f10、c、FUN_000ed68c、FUN_000de1a0，使用字符串 "%d"，并访问全局量 LAB_000e99cc，根据条件分支处理。
// 名称：FUN_000e99a0
// 地址：0xe99a0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e99a0(undefined4 param_1,char *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  char cVar3;
  char *pcVar4;

  cVar3 = *param_2;
  if (cVar3 != '\0') {
    do {
      while (cVar3 == '%') {
        bVar1 = param_2[1];
        pcVar4 = param_2 + 1;
        if (bVar1 == 0x6c) {
          FUN_000e6f30(param_1,"%d",*(undefined4 *)(param_3 + 0x10));
          param_2 = pcVar4;
          goto LAB_000e99cc;
        }
        if (0x6c < bVar1) {
          if (bVar1 != 0x73) {
LAB_000e9a30:
            FUN_000e6f10("Unsupported specifier in stack frame format: %c (0x%zx)!\n",bVar1);
                    /* WARNING: Subroutine does not return */
            FUN_000ed68c();
          }
          uVar2 = FUN_000de1a0(*(undefined4 *)(param_3 + 0xc),param_4);
          FUN_000e6f30(param_1,&DAT_000fff88,uVar2);
          param_2 = pcVar4;
          goto LAB_000e99cc;
        }
        if (bVar1 == 0x25) {
          FUN_000e6f30(param_1,&DAT_00113658);
          param_2 = pcVar4;
          goto LAB_000e99cc;
        }
        if (bVar1 != 0x67) goto LAB_000e9a30;
        param_2 = param_2 + 2;
        FUN_000e6f30(param_1,&DAT_000fff88,*(undefined4 *)(param_3 + 0x14));
        cVar3 = *param_2;
        if (cVar3 == '\0') {
          return;
        }
      }
      FUN_000e6f30(param_1,&DAT_001002d4);
LAB_000e99cc:
      cVar3 = param_2[1];
      param_2 = param_2 + 1;
    } while (cVar3 != '\0');
  }
  return;
}
