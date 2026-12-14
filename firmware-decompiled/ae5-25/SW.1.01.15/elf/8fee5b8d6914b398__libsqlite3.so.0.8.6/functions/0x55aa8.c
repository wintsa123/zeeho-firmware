// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000559b8、FUN_0002ba58、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00055aa8
// 地址：0x55aa8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

char * FUN_00055aa8(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  void *__s;
  int iVar1;
  int iVar2;
  int iVar3;
  char *__s_00;
  int unaff_r5;
  int iVar4;
  int iVar5;

  iVar2 = param_4;
  iVar1 = param_3;
  if (0 < param_2) {
    unaff_r5 = *(int *)(param_1 + 0x5c);
    iVar1 = 0x28;
    iVar2 = *(int *)(param_1 + 0x18) - param_2;
  }
  iVar4 = (param_3 + 0xb) * 8;
  if (param_2 < 1) {
    iVar1 = *(int *)(param_1 + 0x5c);
  }
  else {
    iVar1 = iVar1 * iVar2 + unaff_r5;
  }
  iVar2 = iVar4 + 200;
  if (param_5 != '\0') {
    iVar2 = iVar4;
  }
  iVar3 = *(int *)(param_1 + 0x70);
  iVar5 = param_4;
  if (*(int *)(iVar3 + param_2 * 4) != 0) {
    FUN_000559b8(param_1);
    iVar3 = *(int *)(param_1 + 0x70);
    *(undefined4 *)(iVar3 + param_2 * 4) = 0;
  }
  if (*(int *)(iVar1 + 0x18) < iVar2) {
    iVar2 = FUN_0002ba58(iVar1,iVar2,*(int *)(iVar1 + 0x18),iVar3,iVar5);
    if (iVar2 != 0) {
      return (char *)0x0;
    }
    iVar3 = *(int *)(param_1 + 0x70);
    __s_00 = *(char **)(iVar1 + 0x10);
  }
  else {
    __s_00 = *(char **)(iVar1 + 0x14);
    *(char **)(iVar1 + 0x10) = __s_00;
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) & 0xd;
  }
  *(char **)(iVar3 + param_2 * 4) = __s_00;
  memset(__s_00,0,0x58);
  *__s_00 = param_5;
  __s_00[1] = (char)param_4;
  *(short *)(__s_00 + 0xc) = (short)param_3;
  *(char **)(__s_00 + 0x4c) = __s_00 + (param_3 + 0x14) * 4;
  if (param_5 == '\0') {
    __s = (void *)(*(int *)(iVar1 + 0x10) + iVar4);
    *(void **)(__s_00 + 0x10) = __s;
    memset(__s,0,0x44);
    return __s_00;
  }
  return __s_00;
}
