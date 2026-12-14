// 功能：实现 hcicmd_array_serialise_no_header：处理相关业务逻辑；调用 __stack_chk_fail、wrpdu_struct、num_octets_for_struct、memset，操作全局量 LAB_002545fe、LAB_002545a6，根据条件分支处理，包含循环遍历。
// 名称：hcicmd_array_serialise_no_header
// 地址：0x25457c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hcicmd_array_serialise_no_header(int *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  size_t __n;
  short sVar2;
  int __c;

  iVar1 = __stack_chk_guard;
  if (param_4 == 0) {
LAB_002545fe:
    if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  sVar2 = *(short *)(param_2 + 0x18);
  __c = *(int *)(param_3 + *(int *)(param_2 + 0x10));
  param_3 = *(int *)(param_2 + 0x10) + param_3;
LAB_002545a6:
  if (__c == 0) goto LAB_002545d8;
  do {
    wrpdu_struct(param_1,*(undefined4 *)(param_2 + 0x14),__c);
    __c = __c + *(int *)(param_2 + 0x1c);
    while( true ) {
      param_4 = param_4 - 1 & 0xff;
      if (param_4 == 0) goto LAB_002545fe;
      sVar2 = sVar2 + -1;
      if (sVar2 != 0) goto LAB_002545a6;
      __c = *(int *)(param_3 + 4);
      param_3 = param_3 + 4;
      sVar2 = *(short *)(param_2 + 0x18);
      if (__c != 0) break;
LAB_002545d8:
      __n = num_octets_for_struct(*(undefined4 *)(param_2 + 0x14));
      memset((void *)*param_1,__c,__n);
      *param_1 = *param_1 + __n;
    }
  } while( true );
}
