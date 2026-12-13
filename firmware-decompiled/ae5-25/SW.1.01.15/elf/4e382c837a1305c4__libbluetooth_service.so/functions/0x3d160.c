// 功能：功能未能确认；可见对 __android_log_print、strlen 的调用。
// 名称：FUN_0003d160
// 地址：0x3d160
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d160(char *param_1,char *param_2,uint param_3,undefined1 *param_4)

{
  size_t __n;
  int iVar1;
  uint uVar2;

  if (param_1 == (char *)0x0) {
    __android_log_print(6,0,"parameter error!!!\n");
  }
  else {
    __n = strlen(param_2);
    for (uVar2 = 0; (param_3 != uVar2 && (__n + uVar2 <= param_3)); uVar2 = uVar2 + 1) {
      if ((*param_1 == *param_2) && (iVar1 = strncmp(param_1,param_2,__n), iVar1 == 0)) {
        *param_4 = (char)uVar2;
        return 1;
      }
      param_1 = param_1 + 1;
    }
  }
  return 0;
}
