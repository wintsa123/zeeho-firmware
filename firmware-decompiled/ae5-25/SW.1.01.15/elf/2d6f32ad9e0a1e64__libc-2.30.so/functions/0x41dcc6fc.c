// 功能：实现 argz_add_sep：设置、写入或发送数据；调用 strlen、realloc，操作全局量 LAB_41dcc74e，根据条件分支处理，包含循环遍历。
// 名称：argz_add_sep
// 地址：0x41dcc6fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 argz_add_sep(undefined4 *param_1,int *param_2,char *param_3,uint param_4)

{
  byte bVar1;
  size_t sVar2;
  undefined4 uVar3;
  void *pvVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;

  sVar2 = strlen(param_3);
  if (sVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar7 = sVar2 + 1;
    pvVar4 = realloc((void *)*param_1,*param_2 + iVar7);
    *param_1 = pvVar4;
    if (pvVar4 != (void *)0x0) {
      pbVar5 = (byte *)(param_3 + -1);
      pbVar6 = (byte *)((int)pvVar4 + *param_2);
      do {
        while( true ) {
          pbVar5 = pbVar5 + 1;
          bVar1 = *pbVar5;
          if (bVar1 == param_4) break;
          *pbVar6 = bVar1;
          bVar1 = *pbVar5;
joined_r0x41dcc772:
          pbVar6 = pbVar6 + 1;
          if (bVar1 == 0) goto LAB_41dcc74e;
        }
        if (((byte *)*param_1 < pbVar6) && (pbVar6[-1] != 0)) {
          *pbVar6 = 0;
          bVar1 = *pbVar5;
          goto joined_r0x41dcc772;
        }
        iVar7 = iVar7 + -1;
      } while (bVar1 != 0);
LAB_41dcc74e:
      *param_2 = *param_2 + iVar7;
      return 0;
    }
    uVar3 = 0xc;
  }
  return uVar3;
}
