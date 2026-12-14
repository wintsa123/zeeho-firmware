// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、malloc、vsnprintf、free，根据条件分支处理，读写参数对象字段。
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
