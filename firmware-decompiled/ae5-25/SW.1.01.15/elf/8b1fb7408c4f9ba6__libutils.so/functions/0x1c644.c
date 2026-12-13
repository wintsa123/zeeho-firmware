// 功能：功能未能确认；可见查找子串的操作。
// 名称：find
// 地址：0x1c644
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::find(char const*, unsigned int) const */

int android::String8::find(char *param_1,uint param_2)

{
  char *pcVar1;
  uint extraout_r2;
  int iVar2;
  undefined8 uVar3;

  iVar2 = *(int *)param_1;
  uVar3 = FUN_0001c214(iVar2);
  if ((extraout_r2 < (uint)uVar3) &&
     (pcVar1 = strstr((char *)(iVar2 + extraout_r2),(char *)((ulonglong)uVar3 >> 0x20)),
     pcVar1 != (char *)0x0)) {
    iVar2 = (int)pcVar1 - iVar2;
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
