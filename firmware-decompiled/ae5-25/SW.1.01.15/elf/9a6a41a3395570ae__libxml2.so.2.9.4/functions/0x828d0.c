// 功能：实现 xmlBufAdd：设置、写入或发送数据；调用 xmlStrlen、FUN_00081f7c、xmlBufResize、memmove，使用字符串 "buffer error: text too long "，根据条件分支处理，读写参数对象字段。
// 名称：xmlBufAdd
// 地址：0x828d0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufAdd(int *param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  if ((param_1 != (int *)0x0 && param_2 != (void *)0x0) && (param_1[8] == 0)) {
    uVar1 = param_1[2];
    bVar4 = uVar1 <= (uint)param_1[6];
    if (param_1[6] != uVar1) {
      bVar4 = 0x7ffffffe < uVar1;
    }
    if (!bVar4) {
      param_1[6] = uVar1;
    }
    uVar1 = param_1[1];
    bVar4 = uVar1 <= (uint)param_1[5];
    if (param_1[5] != uVar1) {
      bVar4 = 0x7ffffffe < uVar1;
    }
    if (!bVar4) {
      param_1[5] = uVar1;
    }
    if (param_1[3] != 2 && -2 < (int)param_3) {
      if (param_3 != 0) {
        if (param_3 == 0xffffffff) {
          param_3 = xmlStrlen(param_2);
          if ((int)param_3 < 0) {
            return 0xffffffff;
          }
          if (param_3 == 0) {
            return 0;
          }
        }
        iVar2 = param_1[5];
        uVar1 = iVar2 + 2 + param_3;
        if ((uint)param_1[6] < uVar1) {
          bVar4 = uVar1 == 10000000;
          if (9999999 < uVar1) {
            bVar4 = param_1[3] == 5;
          }
          if (bVar4) {
            FUN_00081f7c(param_1,"buffer error: text too long\n",param_1[3],10000000,param_4);
            return 0xffffffff;
          }
          iVar2 = xmlBufResize();
          if (iVar2 == 0) {
            FUN_00081f7c(param_1,"growing buffer");
            return 2;
          }
          iVar2 = param_1[5];
        }
        memmove((void *)(*param_1 + iVar2),param_2,param_3);
        iVar2 = param_1[5];
        param_1[5] = param_3 + iVar2;
        *(undefined1 *)(*param_1 + param_3 + iVar2) = 0;
        uVar3 = param_1[5];
        uVar1 = param_1[6];
        if (0x7ffffffe < uVar1) {
          uVar1 = 0x7fffffff;
        }
        param_1[2] = uVar1;
        if (0x7ffffffe < uVar3) {
          uVar3 = 0x7fffffff;
        }
        param_1[1] = uVar3;
      }
      return 0;
    }
  }
  return 0xffffffff;
}
