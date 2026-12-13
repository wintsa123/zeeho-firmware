// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_0001112c
// 地址：0x1112c
// 组件：as_record
// 反编译器：Ghidra 12.2

undefined4 FUN_0001112c(char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_1,"s32");
  if (iVar1 == 0) {
    return 2;
  }
  iVar1 = strcmp(param_1,"s16");
  if (iVar1 != 0) {
    if (((*param_1 == 'u') && (param_1[1] == '8')) && (param_1[2] == '\0')) {
      return 0;
    }
    iVar1 = strcmp(param_1,"mono");
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = strcmp(param_1,"stereo");
    if (iVar1 != 0) {
      iVar1 = strcmp(param_1,"left");
      if (iVar1 == 0) {
        return 0x1b;
      }
      iVar1 = strcmp(param_1,"right");
      if (iVar1 == 0) {
        uVar2 = 0x1c;
      }
      else {
        uVar2 = 0xffffffff;
      }
      return uVar2;
    }
  }
  return 1;
}
