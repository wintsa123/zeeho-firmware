// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fputc、fprintf、fflush、FUN_0001eee0、fwrite，使用字符串 "\r …"，并访问全局量 DAT_000901f8，根据条件分支处理。
// 名称：FUN_000198a4
// 地址：0x198a4
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_000198a4(int param_1,char *param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  ushort **ppuVar3;
  __int32_t **pp_Var4;
  int iVar5;
  uint uVar6;
  int extraout_r3;
  uint uVar7;

  iVar5 = *(int *)(&DAT_000901f8 + param_1);
  if (iVar5 == 0) {
    fputc(10,stderr);
    iVar5 = extraout_r3;
  }
  fprintf(stderr,param_2,*(undefined4 *)(&DAT_000901f4 + param_1),iVar5,param_4);
  fflush(stderr);
  param_3 = param_3 & 1;
  if (param_3 == 0) {
    bVar2 = FUN_0001eee0(0);
    uVar7 = (uint)bVar2;
  }
  else {
    do {
      while( true ) {
        bVar2 = FUN_0001eee0(0);
        uVar7 = (uint)bVar2;
        uVar6 = uVar7 - 10 & 0xff;
        if (uVar6 < 0x17) break;
        if (uVar7 == 0x71) {
          iVar5 = 0xe2;
          goto LAB_00019908;
        }
        if (uVar7 == 0x51) {
          iVar5 = 0xa2;
          goto LAB_00019908;
        }
      }
    } while (-1 < (int)((0x400009U >> uVar6) << 0x1f));
  }
  iVar5 = uVar7 << 1;
LAB_00019908:
  fwrite("\r                                                         \r",1,0x3b,stderr);
  fflush(stderr);
  ppuVar3 = __ctype_b_loc();
  if ((int)((uint)*(ushort *)((int)*ppuVar3 + iVar5) << 0x17) < 0) {
    pp_Var4 = __ctype_tolower_loc();
    bVar1 = (char)(*pp_Var4)[uVar7] == 'q';
  }
  else {
    bVar1 = uVar7 == 0x71;
  }
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  if (uVar7 != 0x20) {
    param_3 = 0;
  }
  *(undefined4 *)(&DAT_000901f8 + param_1) = 1;
  if (param_3 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  return;
}
