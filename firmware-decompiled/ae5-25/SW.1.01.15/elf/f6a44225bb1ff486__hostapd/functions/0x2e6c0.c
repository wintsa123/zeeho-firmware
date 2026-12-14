// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc、memcpy，操作全局量 LAB_0002e6ca，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e6c0
// 地址：0x2e6c0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e6c0(int param_1,int param_2,void *param_3,uint param_4)

{
  undefined4 uVar1;
  void *pvVar2;

  if ((param_1 == 0) || (param_2 == 0)) {
LAB_0002e6ca:
    uVar1 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_2 + 0x29c) = 0x8000;
    *(byte *)(param_2 + 0x274) = *(byte *)(param_2 + 0x274) | 0x10;
    *(undefined4 *)(param_2 + 0x294) = 2;
    *(undefined4 *)(param_2 + 0x298) = 0x10;
    if ((*(void **)(param_2 + 0x284) == (void *)0x0) || (*(uint *)(param_2 + 0x288) < param_4)) {
      free(*(void **)(param_2 + 0x284));
      pvVar2 = malloc(param_4);
      *(void **)(param_2 + 0x284) = pvVar2;
      if (pvVar2 == (void *)0x0) goto LAB_0002e6ca;
    }
    memcpy(*(void **)(param_2 + 0x284),param_3,param_4);
    uVar1 = 0;
    *(uint *)(param_2 + 0x288) = param_4;
  }
  return uVar1;
}
