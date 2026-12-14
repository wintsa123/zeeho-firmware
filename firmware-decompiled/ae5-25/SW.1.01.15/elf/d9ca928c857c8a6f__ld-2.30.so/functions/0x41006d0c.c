// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41012330、FUN_4100bf14、FUN_41010b3c、_dl_name_match_p，使用字符串 "version->filename == NULL || ! _dl_name_match…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41006d0c
// 地址：0x41006d0c
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int * FUN_41006d0c(undefined4 param_1,int *param_2,undefined4 *param_3,uint param_4,uint param_5,
                  int *param_6,int param_7,int param_8,int param_9,undefined4 *param_10,
                  int *param_11)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;

  if (param_6[1] == 0) {
    sVar4 = *(short *)((int)param_6 + 0xe);
    if ((*(byte *)(param_6 + 3) & 0xf) != 6 && sVar4 != -0xf) {
      return (int *)0x0;
    }
  }
  else {
    sVar4 = *(short *)((int)param_6 + 0xe);
  }
  if (sVar4 == 0) {
    param_5 = param_5 & 1;
  }
  else {
    param_5 = 0;
  }
  if ((param_5 != 0 || (~(0x467 >> (*(byte *)(param_6 + 3) & 0xf)) & 1U) != 0) ||
     ((param_6 != param_2 && (iVar2 = FUN_41012330(param_8 + *param_6,param_1), iVar2 != 0)))) {
    return (int *)0x0;
  }
  iVar2 = *(int *)(param_9 + 0x1a8);
  if (param_3 == (undefined4 *)0x0) {
    if (iVar2 != 0) {
      uVar1 = *(ushort *)(iVar2 + param_7 * 2);
      if ((param_4 & 2) == 0) {
        uVar3 = 3;
      }
      else {
        uVar3 = 2;
      }
      if (uVar3 <= (uVar1 & 0x7fff)) {
        if ((int)((uint)uVar1 << 0x10) < 0) {
          return (int *)0x0;
        }
        iVar2 = *param_11;
        *param_11 = iVar2 + 1;
        if (iVar2 == 0) {
          *param_10 = param_6;
          return (int *)0x0;
        }
        return (int *)0x0;
      }
    }
  }
  else if (iVar2 == 0) {
    if ((param_3[3] != 0) && (iVar2 = FUN_4100bf14(param_3[3],param_9), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("version->filename == NULL || ! _dl_name_match_p (version->filename, map)",
                   "dl-lookup.c",0x6f,"check_match");
    }
  }
  else {
    uVar1 = *(ushort *)(iVar2 + param_7 * 2);
    iVar2 = (uVar1 & 0x7fff) * 0x10;
    iVar5 = *(int *)(*(int *)(param_9 + 0x174) + iVar2 + 4);
    if ((iVar5 != param_3[1]) ||
       (iVar2 = FUN_41012330(*(undefined4 *)(*(int *)(param_9 + 0x174) + iVar2),*param_3),
       iVar2 != 0)) {
      if (param_3[2] != 0 || iVar5 != 0) {
        return (int *)0x0;
      }
      if ((uVar1 & 0x8000) != 0) {
        return (int *)0x0;
      }
    }
  }
  return param_6;
}
