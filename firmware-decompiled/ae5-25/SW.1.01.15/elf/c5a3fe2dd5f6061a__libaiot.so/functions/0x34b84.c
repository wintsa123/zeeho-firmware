// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、memcpy、FUN_00034b20、strlen、memcmp，操作全局量 DAT_00040f01，根据条件分支处理，包含循环遍历。
// 名称：FUN_00034b84
// 地址：0x34b84
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_00034b84(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  void *__s;
  size_t __n;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  char *__s_00;
  undefined4 *puVar6;

  piVar5 = (int *)param_1[0x2c];
  while( true ) {
    if (param_1 + 0x2b == piVar5) {
      puVar1 = (undefined4 *)(**(code **)*param_1)(0x14,&DAT_00040f01);
      if (puVar1 != (undefined4 *)0x0) {
        puVar6 = puVar1 + 1;
        *puVar1 = 0;
        puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar1[3] = puVar1 + 3;
        puVar1[4] = puVar1 + 3;
        puVar3 = (undefined4 *)*param_1;
        puVar1[1] = puVar6;
        puVar1[2] = puVar6;
        __s = (void *)(*(code *)*puVar3)(param_2[1] + 1,&DAT_00040f01);
        *puVar1 = __s;
        if (__s != (void *)0x0) {
          memset(__s,0,param_2[1] + 1);
          memcpy((void *)*puVar1,(void *)*param_2,param_2[1]);
          if (param_3 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = FUN_00034b20(param_1,puVar1,param_3,param_4);
            if (iVar2 < 0) {
              (**(code **)(*param_1 + 4))(*puVar1);
              (**(code **)(*param_1 + 4))(puVar1);
              return iVar2;
            }
          }
          iVar4 = param_1[0x2b];
          param_1[0x2b] = (int)puVar6;
          puVar1[1] = iVar4;
          puVar1[2] = param_1 + 0x2b;
          *(undefined4 **)(iVar4 + 4) = puVar6;
          return iVar2;
        }
        (**(code **)(*param_1 + 4))(puVar1);
      }
      return -0x201;
    }
    __s_00 = (char *)piVar5[-1];
    __n = strlen(__s_00);
    if ((__n == param_2[1]) && (iVar2 = memcmp(__s_00,(void *)*param_2,__n), iVar2 == 0)) break;
    piVar5 = (int *)piVar5[1];
  }
  if (param_3 == 0) {
    return 0;
  }
  iVar2 = FUN_00034b20(param_1,piVar5 + -1,param_3,param_4);
  return iVar2;
}
