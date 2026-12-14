// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __android_log_print、strlen、strncmp，使用字符串 "parameter error!!! "，根据条件分支处理，包含循环遍历。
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
