// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41debb3a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41debae4
// 地址：0x41debae4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41debae4(char *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_2 + 0x28);
  if (*(int *)(param_2 + 0x38) <= iVar3) {
    param_1[4] = '\x02';
    return 0;
  }
  iVar2 = *(int *)(param_2 + 4);
  iVar4 = *(int *)(param_2 + 0x50);
  cVar1 = *(char *)(iVar2 + iVar3);
  *param_1 = cVar1;
  if (((1 < iVar4) && (iVar3 != *(int *)(param_2 + 0x1c))) &&
     (*(int *)(*(int *)(param_2 + 8) + iVar3 * 4) == -1)) {
LAB_41debb3a:
    param_1[4] = '\x01';
    return 1;
  }
  if (cVar1 == '\\') {
    if ((-1 < param_3 << 0x1f) || (iVar3 = iVar3 + 1, *(int *)(param_2 + 0x30) <= iVar3))
    goto LAB_41debb3a;
    *(int *)(param_2 + 0x28) = iVar3;
    cVar1 = *(char *)(iVar2 + iVar3);
    param_1[4] = '\x01';
    *param_1 = cVar1;
  }
  else if (cVar1 == '[') {
    if (iVar3 + 1 < *(int *)(param_2 + 0x30)) {
      cVar1 = *(char *)(iVar3 + iVar2 + 1);
      *param_1 = cVar1;
      if (cVar1 == ':') {
        if (param_3 << 0x1d < 0) {
          param_1[4] = '\x1e';
          return 2;
        }
      }
      else {
        if (cVar1 == '=') {
          param_1[4] = '\x1c';
          return 2;
        }
        if (cVar1 == '.') {
          param_1[4] = '\x1a';
          return 2;
        }
      }
    }
    param_1[4] = '\x01';
    *param_1 = '[';
  }
  else {
    if (cVar1 == ']') {
      param_1[4] = '\x15';
      return 1;
    }
    if (cVar1 != '^') {
      if (cVar1 == '-') {
        param_1[4] = '\x16';
        return 1;
      }
      goto LAB_41debb3a;
    }
    param_1[4] = '\x19';
  }
  return 1;
}
