// 功能：功能未能确认；可见对 strlen、vsnprintf 的调用。
// 名称：FUN_0008e5b8
// 地址：0x8e5b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008e5b8(int param_1,undefined4 param_2,undefined4 param_3,char *param_4,undefined1 param_5
                 )

{
  size_t sVar1;
  char *__s;
  undefined1 uStack00000000;
  int iVar2;

  if (*(int *)(param_1 + 0x38) != 0) {
    iVar2 = param_1;
    sVar1 = strlen(param_4);
    __s = malloc(sVar1 + 100);
    if (__s != (char *)0x0) {
      vsnprintf(__s,sVar1 + 100,param_4,&param_5);
      if (*(code **)(param_1 + 0x38) != (code *)0x0) {
        (**(code **)(param_1 + 0x38))
                  (*(undefined4 *)(param_1 + 0x20),param_2,param_3,__s,iVar2,register0x00000054);
      }
      free(__s);
    }
  }
  return;
}
