// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41005b84、FUN_41012938、FUN_41012980、FUN_41010b3c、IS_RTLD，使用字符串 "(l)->l_name[0] == \'\\0\' || IS_RTLD (l)"，并访问全局量 LAB_41005d7e，根据条件分支处理。
// 名称：FUN_41005d00
// 地址：0x41005d00
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41005d00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;

  iVar1 = FUN_41005b84(param_2);
  if (iVar1 == 0) {
    FUN_41012938(param_2);
    return;
  }
  iVar2 = FUN_41012980(param_2);
  iVar5 = *(int *)(param_1 + 0x1ac);
  if (iVar5 == 0) {
    if (param_1 != 0x41029578 && **(char **)(param_1 + 4) != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("(l)->l_name[0] == \'\\0\' || IS_RTLD (l)","dl-load.c",0x18b,
                   "expand_dynamic_string_token");
    }
    iVar5 = FUN_4100d7c0();
    *(int *)(param_1 + 0x1ac) = iVar5;
    if (0xfffffffc < iVar5 - 1U && iVar5 != -2) goto LAB_41005d7e;
  }
  else if (iVar5 == -1) {
LAB_41005d7e:
    uVar3 = 0;
    goto LAB_41005d32;
  }
  uVar3 = FUN_41012980(iVar5);
LAB_41005d32:
  if (uVar3 < _DAT_4102890c) {
    uVar3 = _DAT_4102890c;
  }
  if (4 < uVar3) {
    iVar2 = iVar1 * (uVar3 - 4) + iVar2;
  }
  pvVar4 = malloc(iVar2 + 1);
  if (pvVar4 == (void *)0x0) {
    return;
  }
  FUN_41005bf0(param_1,param_2,pvVar4,param_4);
  return;
}
