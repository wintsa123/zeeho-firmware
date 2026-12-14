// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 DAT_0006120c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003ded8
// 地址：0x3ded8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_0003ded8(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5,
                int *param_6,int *param_7)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  size_t __n;

  (*DAT_0006120c)(*param_2,param_4 * *param_7 + *param_6,param_7[1] * (param_4 >> 1) + param_6[1],
                  param_7[2] * (param_4 >> 1) + param_6[2],*(undefined4 *)(param_1 + 8),param_5,
                  *param_7,param_7[1],*param_3,param_1 + 0x3920);
  if (param_6[3] != 0) {
    iVar3 = param_7[3];
    __n = *(size_t *)(param_1 + 8);
    pvVar1 = (void *)(param_4 * iVar3 + param_6[3]);
    if (0 < param_5) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        pvVar1 = memset(pvVar1,0xff,__n);
        pvVar1 = (void *)((int)pvVar1 + iVar3);
      } while (param_5 != iVar2);
    }
  }
  return param_5;
}
