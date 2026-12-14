// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_000b1168，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b1134
// 地址：0xb1134
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000b1134(int param_1,undefined4 param_2,int *param_3,void *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *__src;

  __src = (void *)(param_1 + 0x340);
  pvVar4 = (void *)((int)__src + *(int *)(param_1 + 0x3c) * 4);
  (**(code **)(param_1 + 0x170))(param_1 + 0x148,__src,param_2);
  (**(code **)(param_1 + 8))(param_1,pvVar4,param_3,param_4);
  iVar3 = 0;
  do {
    iVar1 = *param_3 + iVar3 * 4;
    iVar2 = *(int *)(*param_3 + iVar3 * 4);
    if (iVar2 == 0) {
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 != 0) goto LAB_000b1168;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
LAB_000b1168:
      (**(code **)(param_1 + 0xc))
                (param_1,(void *)((int)pvVar4 + *(int *)(param_1 + 0x2cc) * iVar3 * 4),iVar2,iVar1);
    }
    iVar3 = iVar3 + 1;
    if (iVar3 == 8) {
      memcpy(param_4,__src,*(int *)(param_1 + 0x3c) << 2);
      return;
    }
  } while( true );
}
