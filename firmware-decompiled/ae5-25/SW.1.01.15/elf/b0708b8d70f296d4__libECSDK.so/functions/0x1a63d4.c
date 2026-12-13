// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_001a63d4
// 地址：0x1a63d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001a63d4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s;
  size_t sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_8;
  undefined4 uStack_4;

  puVar2 = (undefined4 *)*param_1;
  uStack_8 = param_3;
  uStack_4 = param_4;
  __s = (char *)FUN_00196614(param_2,&uStack_8);
  if (__s == (char *)0x0) {
    uVar3 = 0x1b;
    (*DAT_003624e0)(*puVar2);
    (*DAT_003624e0)(puVar2);
    *param_1 = 0;
  }
  else {
    sVar1 = strlen(__s);
    uVar3 = FUN_001a6304(param_1,__s,sVar1);
    (*DAT_003624e0)(__s);
  }
  return uVar3;
}
