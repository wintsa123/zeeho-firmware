// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fwrite、fprintf，使用字符串 "%s:"，并访问全局量 LAB_0006328a，根据条件分支处理。
// 名称：FUN_00063268
// 地址：0x63268
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00063268(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  if (param_2 == 0) {
    return 0;
  }
  iVar3 = 0;
  iVar1 = param_2;
LAB_0006328a:
  uVar2 = *(uint *)(iVar1 + 4);
  if ((uVar2 & 0xfffffffb) == 9) goto LAB_000632bc;
  do {
    iVar4 = iVar1;
    if (uVar2 == 1) {
      if (0 < iVar3) {
        iVar4 = 0;
        do {
          iVar4 = iVar4 + 1;
          fwrite(&DAT_000ce558,1,2,*(FILE **)(param_1 + 0x14));
        } while (iVar4 != iVar3);
      }
      iVar4 = *(int *)(iVar1 + 0x24);
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) != 0)) {
        fprintf(*(FILE **)(param_1 + 0x14),"%s:",*(int *)(iVar4 + 0xc),iVar4,param_4);
      }
      fprintf(*(FILE **)(param_1 + 0x14),"%s\n",*(char **)(iVar1 + 8));
      goto LAB_000632ca;
    }
    while( true ) {
      iVar1 = *(int *)(iVar4 + 0xc);
      if (iVar1 != 0 && uVar2 != 5) {
        iVar3 = iVar3 + 1;
        goto LAB_0006328a;
      }
      if (param_2 == iVar4) {
        return 0;
      }
      iVar1 = *(int *)(iVar4 + 0x18);
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar4 + 0x14);
        while( true ) {
          if (iVar1 != 0) {
            iVar3 = iVar3 + -1;
            iVar4 = iVar1;
            if (param_2 == iVar1) {
              return 0;
            }
          }
          iVar1 = *(int *)(iVar4 + 0x18);
          if (iVar1 != 0) break;
          iVar1 = *(int *)(iVar4 + 0x14);
          if (param_2 == iVar4 || iVar1 == 0) {
            return 0;
          }
        }
        if (param_2 == iVar1) {
          return 0;
        }
      }
      uVar2 = *(uint *)(iVar1 + 4);
      if ((uVar2 & 0xfffffffb) != 9) break;
LAB_000632bc:
      fwrite(&DAT_000ce554,1,2,*(FILE **)(param_1 + 0x14));
LAB_000632ca:
      uVar2 = *(uint *)(iVar1 + 4);
      iVar4 = iVar1;
      if ((uVar2 & 0xfffffffb) == 9) {
        iVar1 = *(int *)(iVar1 + 0xc);
        if (iVar1 == 0) {
          return 0;
        }
        goto LAB_0006328a;
      }
    }
  } while( true );
}
