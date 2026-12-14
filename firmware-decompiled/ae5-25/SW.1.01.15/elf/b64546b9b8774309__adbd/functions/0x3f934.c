// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00029df8、memcpy、FUN_00029ee4，使用字符串 "b_print.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003f934
// 地址：0x3f934
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0003f934(int *param_1,int *param_2,uint *param_3,uint *param_4,undefined1 param_5)

{
  int iVar1;
  uint uVar2;

  if (param_2 != (int *)0x0) {
    while (*param_4 <= *param_3) {
      if (*param_2 == 0) {
        if (*param_4 == 0) {
          *param_4 = 0x400;
        }
        iVar1 = FUN_00029df8(*param_4,"b_print.c",0x2e5);
        *param_2 = iVar1;
        if (*param_3 != 0) {
          memcpy((void *)*param_2,(void *)*param_1,*param_3);
        }
        *param_1 = 0;
      }
      else {
        *param_4 = *param_4 + 0x400;
        iVar1 = FUN_00029ee4(*param_2,*param_4,"b_print.c",0x2ed);
        *param_2 = iVar1;
      }
    }
  }
  if (*param_3 < *param_4) {
    if (*param_1 == 0) {
      iVar1 = *param_2;
      uVar2 = *param_3;
      *param_3 = uVar2 + 1;
      *(undefined1 *)(uVar2 + iVar1) = param_5;
    }
    else {
      iVar1 = *param_1;
      uVar2 = *param_3;
      *param_3 = uVar2 + 1;
      *(undefined1 *)(uVar2 + iVar1) = param_5;
    }
  }
  return;
}
