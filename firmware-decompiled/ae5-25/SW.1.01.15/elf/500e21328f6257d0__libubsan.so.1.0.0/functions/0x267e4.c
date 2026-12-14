// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023d74、FUN_00023d54、c、FUN_0002a4d0、FUN_0001aee8，使用字符串 "%d"，并访问全局量 LAB_00026810，根据条件分支处理。
// 名称：FUN_000267e4
// 地址：0x267e4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000267e4(undefined4 param_1,char *param_2,int param_3,undefined4 param_4)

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
          FUN_00023d74(param_1,"%d",*(undefined4 *)(param_3 + 0x10));
          param_2 = pcVar4;
          goto LAB_00026810;
        }
        if (0x6c < bVar1) {
          if (bVar1 != 0x73) {
LAB_00026874:
            FUN_00023d54("Unsupported specifier in stack frame format: %c (0x%zx)!\n",bVar1);
                    /* WARNING: Subroutine does not return */
            FUN_0002a4d0();
          }
          uVar2 = FUN_0001aee8(*(undefined4 *)(param_3 + 0xc),param_4);
          FUN_00023d74(param_1,"%s",uVar2);
          param_2 = pcVar4;
          goto LAB_00026810;
        }
        if (bVar1 == 0x25) {
          FUN_00023d74(param_1,&DAT_0003f9a0);
          param_2 = pcVar4;
          goto LAB_00026810;
        }
        if (bVar1 != 0x67) goto LAB_00026874;
        param_2 = param_2 + 2;
        FUN_00023d74(param_1,"%s",*(undefined4 *)(param_3 + 0x14));
        cVar3 = *param_2;
        if (cVar3 == '\0') {
          return;
        }
      }
      FUN_00023d74(param_1,&DAT_00038884);
LAB_00026810:
      cVar3 = param_2[1];
      param_2 = param_2 + 1;
    } while (cVar3 != '\0');
  }
  return;
}
