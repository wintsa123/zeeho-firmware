// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、strlen、FUN_421856a4、strncmp、FUN_421855f4，操作全局量 LAB_421856f2、LAB_4218571e，根据条件分支处理，包含循环遍历。
// 名称：FUN_421856da
// 地址：0x421856da
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

int * FUN_421856da(byte *param_1,char *param_2,size_t param_3,void *param_4,byte param_5,
                  char param_6)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char *__s;
  uint __n;
  undefined4 local_2c [2];

  __n = (uint)param_5;
  __s = param_2;
LAB_421856f2:
  pcVar1 = strchr(__s,0x2e);
  if (pcVar1 == (char *)0x0) {
    uVar5 = strlen(__s);
  }
  else {
    uVar5 = (int)pcVar1 - (int)__s;
  }
  uVar5 = uVar5 & 0xff;
  if (uVar5 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      goto LAB_4218571e;
    }
    if (param_6 != '\0') {
      param_1 = param_1 + 0x10;
LAB_4218572e:
      param_1 = (byte *)FUN_421856a4(__s,uVar5,param_1);
      do {
        if (param_1 == (byte *)0x0) {
          return (int *)0x0;
        }
        if (uVar5 < *param_1) {
LAB_42185756:
          if (*(int *)(param_1 + 8) == 0) goto LAB_4218575e;
          uVar2 = *(undefined4 *)(param_1 + 8);
        }
        else {
          if (uVar5 <= *param_1) {
            iVar3 = strncmp(__s,(char *)(param_1 + 0x14),uVar5);
            if (iVar3 == 0) {
              if (pcVar1 == (char *)0x0) {
                if (*(int *)(param_1 + 4) != 0) {
                  piVar4 = (int *)FUN_421855f4(*(undefined4 *)(param_1 + 4));
                  return piVar4;
                }
                if (param_6 == '\0') {
                  return (int *)0x0;
                }
                piVar4 = (int *)FUN_421855b4(param_3 + 0x85,local_2c);
                if (piVar4 == (int *)0x0) {
                  return (int *)0x0;
                }
                memcpy(piVar4 + 0x21,param_2,param_3);
                *(undefined1 *)((int)piVar4 + param_3 + 0x84) = 0;
                *piVar4 = __n << 0x18;
                memcpy(piVar4 + 1,param_4,__n);
                *(undefined1 *)((int)piVar4 + __n + 4) = 0;
                __bionic_memory_barrier();
                *(undefined4 *)(param_1 + 4) = local_2c[0];
                return piVar4;
              }
              __s = pcVar1 + 1;
              goto LAB_421856f2;
            }
            if (iVar3 < 0) goto LAB_42185756;
          }
          if (*(int *)(param_1 + 0xc) == 0) {
            if (param_6 == '\0') {
              return (int *)0x0;
            }
            param_1 = param_1 + 0xc;
            goto LAB_4218572e;
          }
          uVar2 = *(undefined4 *)(param_1 + 0xc);
        }
LAB_4218571e:
        param_1 = (byte *)FUN_421855f4(uVar2);
      } while( true );
    }
  }
  return (int *)0x0;
LAB_4218575e:
  if (param_6 == '\0') {
    return (int *)0x0;
  }
  param_1 = param_1 + 8;
  goto LAB_4218572e;
}
