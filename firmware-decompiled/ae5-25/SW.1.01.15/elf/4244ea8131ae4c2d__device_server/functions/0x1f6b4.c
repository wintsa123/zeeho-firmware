// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __android_log_print、memmove，使用字符串 "support usb class ="，并访问全局量 LAB_0001f6dc，根据条件分支处理。
// 名称：FUN_0001f6b4
// 地址：0x1f6b4
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f6b4(int param_1,int param_2)

{
  int *__dest;
  int *__src;
  int *piVar1;
  undefined4 *puVar2;

  piVar1 = *(int **)(param_1 + 0xc);
  __dest = *(int **)(param_1 + 8);
  do {
    if (piVar1 == __dest) {
LAB_0001f6dc:
      __android_log_print(3,0,"support usb class = ");
      for (puVar2 = *(undefined4 **)(param_1 + 8); puVar2 != *(undefined4 **)(param_1 + 0xc);
          puVar2 = puVar2 + 1) {
        __android_log_print(3,0,"[%d] ",*puVar2);
      }
      __android_log_print(3,0,"\n");
      return 0;
    }
    __src = __dest + 1;
    if (*__dest == param_2) {
      if (piVar1 != __src) {
        memmove(__dest,__src,(int)piVar1 - (int)__src);
      }
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -4;
      goto LAB_0001f6dc;
    }
    __dest = __src;
  } while( true );
}
