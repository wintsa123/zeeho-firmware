// 功能：功能未能确认；可见对 strlen、vsnprintf 的调用。
// 名称：FUN_0002a5f0
// 地址：0x2a5f0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002a5f0(int param_1,undefined4 param_2,undefined4 param_3,char *param_4,undefined1 param_5
                 )

{
  size_t sVar1;
  char *__s;
  undefined1 uStack00000000;
  int iVar2;

  if (**(int **)(param_1 + 0x608) != 0) {
    iVar2 = param_1;
    sVar1 = strlen(param_4);
    __s = malloc(sVar1 + 100);
    if (__s != (char *)0x0) {
      vsnprintf(__s,sVar1 + 100,param_4,&param_5);
      FUN_0002a50e(param_1,param_2,param_3,__s,iVar2,register0x00000054);
      free(__s);
    }
  }
  return;
}
