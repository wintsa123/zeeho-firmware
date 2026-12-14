// 功能：实现 xmlBufAddHead：设置、写入或发送数据；调用 xmlStrlen、memmove、FUN_00081f7c、xmlBufResize，使用字符串 "buffer error: text too long "，并访问全局量 LAB_00082a80，根据条件分支处理。
// 名称：xmlBufAddHead
// 地址：0x829b8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufAddHead(int *param_1,void *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  void *__dest;
  size_t __n;
  uint uVar2;
  bool bVar3;

  if ((param_1 == (int *)0x0) || (param_1[8] != 0)) {
    return 0xffffffff;
  }
  uVar2 = param_1[2];
  bVar3 = uVar2 <= (uint)param_1[6];
  if (param_1[6] != uVar2) {
    bVar3 = 0x7ffffffe < uVar2;
  }
  if (!bVar3) {
    param_1[6] = uVar2;
  }
  uVar2 = param_1[1];
  bVar3 = uVar2 <= (uint)param_1[5];
  if (param_1[5] != uVar2) {
    bVar3 = 0x7ffffffe < uVar2;
  }
  if (!bVar3) {
    param_1[5] = uVar2;
  }
  if (param_1[3] == 2 || ((int)param_3 < -1 || param_2 == (void *)0x0)) {
    return 0xffffffff;
  }
  if (param_3 == 0) {
    return 0;
  }
  if (param_3 == 0xffffffff) {
    param_3 = xmlStrlen(param_2);
  }
  if ((int)param_3 < 1) {
    return 0xffffffff;
  }
  if (param_1[3] == 3) {
    if ((param_1[4] != 0) && (param_3 < (uint)(*param_1 - param_1[4]))) {
      __dest = (void *)(*param_1 - param_3);
      *param_1 = (int)__dest;
      memmove(__dest,param_2,param_3);
      uVar2 = param_1[6] + param_3;
      param_3 = param_3 + param_1[5];
      param_1[6] = uVar2;
      param_1[5] = param_3;
      if (0x7ffffffe < uVar2) {
        uVar2 = 0x7fffffff;
      }
      param_1[2] = uVar2;
      if (param_3 < 0x7fffffff) {
        param_1[1] = param_3;
        return 0;
      }
      goto LAB_00082a80;
    }
    __n = param_1[5];
    if ((uint)param_1[6] < __n + 2 + param_3) goto LAB_00082a3e;
  }
  else {
    __n = param_1[5];
    uVar2 = __n + 2 + param_3;
    if ((uint)param_1[6] < uVar2) {
      bVar3 = uVar2 == 10000000;
      if (9999999 < uVar2) {
        bVar3 = param_1[3] == 5;
      }
      if (bVar3) {
        FUN_00081f7c(param_1,"buffer error: text too long\n",__n,10000000,param_4);
        return 0xffffffff;
      }
LAB_00082a3e:
      iVar1 = xmlBufResize(param_1);
      if (iVar1 == 0) {
        FUN_00081f7c(param_1,"growing buffer");
        return 2;
      }
      __n = param_1[5];
    }
  }
  memmove((void *)(*param_1 + param_3),(void *)*param_1,__n);
  memmove((void *)*param_1,param_2,param_3);
  iVar1 = param_1[5];
  param_1[5] = param_3 + iVar1;
  *(undefined1 *)(*param_1 + param_3 + iVar1) = 0;
  uVar2 = param_1[6];
  if (0x7ffffffe < uVar2) {
    uVar2 = 0x7fffffff;
  }
  param_1[2] = uVar2;
  if ((uint)param_1[5] < 0x7fffffff) {
    param_1[1] = param_1[5];
    return 0;
  }
LAB_00082a80:
  param_1[1] = 0x7fffffff;
  return 0;
}
