// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019adc、FUN_000198c4、FUN_00019a18、memchr、FUN_00019910，操作全局量 LAB_00031ec4、LAB_00031e4a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00031ddc
// 地址：0x31ddc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00031ddc(int *param_1,void *param_2,size_t param_3,undefined4 param_4,undefined4 param_5,
                int *param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c [2];

  iVar4 = param_1[0xd];
  *param_6 = 0;
  if ((char)iVar4 == '\0') {
    piVar3 = param_1 + 1;
    iVar4 = 0;
    do {
      if (param_1[10] != 0) {
        if (param_1[9] != 0) {
          FUN_00019adc(piVar3);
          param_1[9] = 0;
        }
        param_1[10] = 0;
        param_1[0xc] = 0;
      }
      iVar2 = FUN_000198c4(piVar3);
      if (iVar2 == 0) {
        if (param_3 == 0) {
          iVar1 = FUN_00019a18(piVar3,&local_30,local_2c);
          iVar2 = 0;
        }
        else {
          memchr(param_2,10,param_3);
          iVar2 = FUN_00019910(piVar3,param_2);
          if (iVar2 < 0) goto LAB_00031ec4;
          iVar1 = FUN_00019a18(piVar3,&local_30,local_2c);
        }
        if (iVar1 != 0) {
          iVar1 = FUN_00031bbc(param_1,local_30,local_2c[0],param_5,param_6);
          if ((iVar1 < 0) && (*param_6 != 0x51)) goto LAB_00031ec4;
          param_1[9] = iVar1;
        }
      }
      else {
        iVar2 = FUN_00031bbc(param_1,param_2,param_3,param_5,param_6);
        if (iVar2 < 0) {
          if (*param_6 == 0x51) {
            iVar2 = FUN_00019910(piVar3,param_2,param_3,param_6);
            if (-1 < iVar2) goto LAB_00031e4a;
            if (*param_6 == 0x51) goto LAB_00031ec8;
          }
LAB_00031ec4:
          iVar4 = -1;
LAB_00031ec8:
          *param_6 = 0;
          return iVar4;
        }
      }
LAB_00031e4a:
      iVar4 = iVar4 + iVar2;
      param_2 = (void *)((int)param_2 + iVar2);
      param_3 = param_3 - iVar2;
      if (param_1[10] == 0) {
        if (param_3 == 0) {
          return iVar4;
        }
      }
      else {
        if (*param_1 == 0) {
          iVar2 = FUN_00031c2c(param_1,param_4,param_5);
          *param_6 = iVar2;
        }
        else {
          if (param_1[0xc] == 0) {
            *(undefined1 *)(param_1 + 0xd) = 1;
            FUN_00019818(piVar3);
            goto LAB_00031e6e;
          }
          iVar2 = FUN_0002402c(*param_1 + 0x18);
          *param_6 = iVar2;
        }
        if (iVar2 != 0) {
          return -1;
        }
      }
LAB_00031e6e:
    } while ((char)param_1[0xd] == '\0');
  }
  else {
    iVar4 = 0;
  }
  return iVar4;
}
