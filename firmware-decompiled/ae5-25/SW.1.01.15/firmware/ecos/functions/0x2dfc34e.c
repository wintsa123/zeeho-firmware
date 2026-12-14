// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02dfc3da，根据条件分支处理，读写参数对象字段，使用常量 0xfffffff7、0x6e0、0x680。
// 名称：FUN_ram_02dfc34e
// 地址：0x2dfc34e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dfc34e(int param_1,uint *param_2,undefined4 *param_3,uint *param_4,undefined4 *param_5,
                undefined4 *param_6,int *param_7,undefined4 *param_8,int param_9)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(uint *)(param_1 + 0x48) & 0x14) == 0) {
    return 8;
  }
  uVar2 = 2;
  if (*(char *)(param_1 + 200) == '\0') {
    uVar2 = 0;
  }
  if (param_9 != 1) {
    return 0xfffffff7;
  }
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  *param_8 = 0;
  if (((*(uint *)(param_1 + 0x48) & 0x14) == 0) && (2 < *param_2)) {
    *param_2 = 2;
  }
  if (*param_2 == 0) {
    *param_3 = 0;
    *param_4 = 0;
    *param_5 = 0;
    *param_6 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x6e0);
    if (*param_2 == 2) {
      if (iVar1 == 1) {
        *param_6 = uVar2;
        goto LAB_ram_02dfc3da;
      }
    }
    else if (iVar1 == 1) {
      *param_6 = 2;
LAB_ram_02dfc3da:
      *param_7 = iVar1;
      *param_8 = 0;
      return 0;
    }
    *param_3 = 0;
    *param_4 = *(int *)(param_1 + 0x680) + 1U >> 1;
    *param_5 = 0;
    *param_6 = 2;
  }
  *param_7 = 0;
  *param_8 = 0;
  return 0;
}
