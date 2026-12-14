// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrcasestr、FUN_0005b9dc，使用字符串 "charset"，根据条件分支处理。
// 名称：FUN_0005bae0
// 地址：0x5bae0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0005bae0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;

  iVar2 = xmlStrcasestr(param_2,"charset");
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + 7);
    if (((byte)(cVar1 - 9) < 0x18) && ((int)((0x800013U >> (uint)(byte)(cVar1 - 9)) << 0x1f) < 0)) {
      pcVar3 = (char *)xmlStrcasestr(param_2,"=");
      if (pcVar3 == (char *)0x0) {
        return;
      }
      cVar1 = *pcVar3;
    }
    else {
      pcVar3 = (char *)(iVar2 + 7);
    }
    if (cVar1 == '=') {
      FUN_0005b9dc(param_1,pcVar3 + 1,0x3d,param_4);
      return;
    }
  }
  return;
}
