// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dcgettext、FUN_41e0db2c、strlen、FUN_41e0e398，使用字符串 "[-%c[%s]]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41e0e410
// 地址：0x41e0e410
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e0e410(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s;
  size_t sVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 8);
  if ((iVar3 == 0) && (iVar3 = *(int *)(param_2 + 8), iVar3 == 0)) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0xc) | *(uint *)(param_2 + 0xc);
  if ((int)(uVar2 << 0x1b) < 0) {
    return 0;
  }
  __s = (char *)dcgettext(param_3,iVar3,5,*(uint *)(param_2 + 0xc),param_4);
  if ((int)(uVar2 << 0x1f) < 0) {
    FUN_41e0db2c(param_4," [-%c[%s]]",*(undefined4 *)(param_1 + 4),__s);
    return 0;
  }
  sVar1 = strlen(__s);
  FUN_41e0e398(param_4,sVar1 + 6);
  FUN_41e0db2c(param_4,"[-%c %s]",*(undefined4 *)(param_1 + 4),__s);
  return 0;
}
