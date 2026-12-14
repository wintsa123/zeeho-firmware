// 功能：实现 av_bprintf：处理相关业务逻辑；调用 vsnprintf、av_realloc、memcpy，操作全局量 LAB_0001ad7c、LAB_0001ad80，根据条件分支处理，包含循环遍历。
// 名称：av_bprintf
// 地址：0x1acbc
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_bprintf(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uVar4 = param_1[2];
  uStack_8 = param_3;
  uStack_4 = param_4;
  do {
    uVar1 = param_1[1];
    if (uVar4 < uVar1) {
      uVar4 = 0;
    }
    else {
      uVar4 = uVar4 - uVar1;
    }
    if (uVar4 == 0) {
      uVar1 = vsnprintf((char *)0x0,0,param_2,&uStack_8);
      if ((int)uVar1 < 1) {
        return;
      }
    }
    else {
      uVar1 = vsnprintf((char *)(uVar1 + *param_1),uVar4,param_2,&uStack_8);
      if ((int)uVar1 < 1) {
        return;
      }
      if (uVar1 < uVar4) {
LAB_0001ad7c:
        uVar4 = param_1[1];
        uVar5 = param_1[2];
LAB_0001ad80:
        uVar3 = -uVar4 - 6;
        if (uVar1 < uVar3) {
          uVar3 = uVar1;
        }
        uVar4 = uVar4 + uVar3;
        param_1[1] = uVar4;
        if (uVar5 != 0) {
          if (uVar5 - 1 <= uVar4) {
            uVar4 = uVar5 - 1;
          }
          *(undefined1 *)(*param_1 + uVar4) = 0;
        }
        return;
      }
    }
    uVar5 = param_1[2];
    uVar3 = param_1[3];
    uVar4 = param_1[1];
    if ((uVar5 == uVar3) || (uVar5 <= uVar4)) goto LAB_0001ad80;
    uVar2 = -uVar4 - 2;
    if (uVar1 < uVar2) {
      uVar2 = uVar1;
    }
    uVar2 = uVar4 + 1 + uVar2;
    if (uVar3 >> 1 < uVar5) {
      uVar4 = uVar3;
    }
    else {
      uVar4 = uVar5 << 1;
    }
    if ((uVar4 < uVar2) && (uVar4 = uVar3, uVar2 <= uVar3)) {
      uVar4 = uVar2;
    }
    piVar6 = (int *)*param_1;
    if (piVar6 == param_1 + 4) {
      __dest = (void *)av_realloc(0,uVar4);
      if (__dest == (void *)0x0) goto LAB_0001ad7c;
LAB_0001ad6c:
      __dest = memcpy(__dest,(void *)*param_1,param_1[1] + 1);
    }
    else {
      __dest = (void *)av_realloc(piVar6,uVar4);
      if (__dest == (void *)0x0) goto LAB_0001ad7c;
      if (piVar6 == (int *)0x0) goto LAB_0001ad6c;
    }
    *param_1 = (int)__dest;
    param_1[2] = uVar4;
  } while( true );
}
