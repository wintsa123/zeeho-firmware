// 功能：功能未能确认；可见对 av_strstart、av_strlcpy 的调用。
// 名称：FUN_0009bf1c
// 地址：0x9bf1c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0009bf1c(int param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  int *piVar2;
  int iVar3;
  char *__name;
  undefined4 local_1c [2];

  iVar3 = *(int *)(param_1 + 8);
  __name = (char *)(iVar3 + 6);
  local_1c[0] = param_2;
  av_strstart(param_2,"unix:",local_1c);
  *(undefined2 *)(iVar3 + 4) = 1;
  av_strlcpy(__name,local_1c[0],0x6c);
  __fd = FUN_00070374(1,*(undefined4 *)(iVar3 + 0x7c),0);
  if (__fd < 0) {
    piVar2 = __errno_location();
    return -*piVar2;
  }
  if (*(int *)(iVar3 + 0x78) == 0) {
    iVar1 = FUN_000704dc(__fd,iVar3 + 4,0x6e,*(undefined4 *)(iVar3 + 0x74),param_1,0);
    if (iVar1 < 0) {
      if ((*(int *)(iVar3 + 0x78) != 0) && (iVar1 != -0x62)) {
        unlink(__name);
      }
      close(__fd);
      return iVar1;
    }
  }
  else {
    __fd = FUN_000703cc(__fd,iVar3 + 4,0x6e,*(undefined4 *)(iVar3 + 0x74),param_1);
    if (__fd < 0) {
      if (*(int *)(iVar3 + 0x78) == 0) {
        return __fd;
      }
      if (__fd == -0x62) {
        return -0x62;
      }
      unlink(__name);
      return __fd;
    }
  }
  *(int *)(iVar3 + 0x80) = __fd;
  return 0;
}
